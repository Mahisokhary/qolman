QOLMAN_TEST_OBJS := $(patsubst %,$(BUILD_DIR)/obj/%.o,$(call RESOLVE_TEST_SOURCES,qolman,.c))

$(BUILD_DIR)/qolman_test: $(QOLMAN_TEST_OBJS) | $(BUILD_DIR)/libqolman.so
	$(info > Linking $@)
	gcc $(GCC_FLAGS) $(QOLMAN_TEST_OBJS) -o $@ -lqolman

.PHONY: qolman_test
qolman_test: $(BUILD_DIR)/qolman_test
	$<

TEST_TARGETS += qolman_test


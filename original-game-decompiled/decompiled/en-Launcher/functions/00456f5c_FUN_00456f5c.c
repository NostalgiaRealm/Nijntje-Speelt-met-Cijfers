
/* ==== FUN_00456f5c @ 00456f5c ==== 
 * signature: undefined __register FUN_00456f5c(int param_1)
 * body: 00456f5c-00456f82
 */

void FUN_00456f5c(int param_1)

{
  if (*(int *)(param_1 + 0x60) != 0) {
    FUN_00456f18(param_1);
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined1 *)(param_1 + 0x58) = 0;
    FUN_00454b44();
    FUN_00456da8(param_1);
  }
  return;
}



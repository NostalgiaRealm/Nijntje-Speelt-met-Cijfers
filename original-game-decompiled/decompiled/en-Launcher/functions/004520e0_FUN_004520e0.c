
/* ==== FUN_004520e0 @ 004520e0 ==== 
 * signature: undefined4 __register FUN_004520e0(int param_1)
 * body: 004520e0-00452114
 */

undefined4 FUN_004520e0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(char *)(param_1 + 0x150) == '\x01') && (*(int *)(param_1 + 0x158) != 0)) {
    uVar1 = 1;
  }
  else if ((*(char *)(param_1 + 0x150) == '\0') && (*(int *)(param_1 + 0x154) != 0)) {
    uVar1 = 1;
  }
  return uVar1;
}



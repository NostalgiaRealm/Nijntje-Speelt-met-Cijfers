
/* ==== FUN_004520dd @ 004520dd ==== 
 * signature: undefined4 __register FUN_004520dd(int param_1)
 * body: 004520dd-004520df
 */

undefined4 FUN_004520dd(int param_1)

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



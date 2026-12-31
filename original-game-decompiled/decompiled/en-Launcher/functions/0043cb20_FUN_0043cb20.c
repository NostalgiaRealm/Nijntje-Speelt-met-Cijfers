
/* ==== FUN_0043cb20 @ 0043cb20 ==== 
 * signature: undefined __register FUN_0043cb20(int param_1)
 * body: 0043cb20-0043cb31
 */

void FUN_0043cb20(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x30);
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0x38))(*(undefined4 *)(iVar1 + 0x3c));
  }
  return;
}




/* ==== FUN_0040dbc0 @ 0040dbc0 ==== 
 * signature: DWORD __register FUN_0040dbc0(int param_1, undefined4 param_2, DWORD param_3)
 * body: 0040dbc0-0040dc27
 */

DWORD FUN_0040dbc0(int param_1,undefined4 param_2,DWORD param_3)

{
  DWORD DVar1;
  DWORD DVar2;
  DWORD local_8;
  
  local_8 = param_3;
  FUN_0040d8a0(*(int *)(param_1 + 0x20),&local_8);
  *(int *)(local_8 + 0xc) = *(int *)(local_8 + 0xc) + -1;
  DVar1 = local_8;
  if (*(int *)(local_8 + 0xc) == 0) {
    FUN_0040d918(*(undefined4 *)(param_1 + 0x20),(int *)&local_8);
    DVar1 = GetCurrentThreadId();
    if (DVar1 != *(DWORD *)(param_1 + 0x24)) {
      DVar2 = FUN_0040d810((int *)(param_1 + 0xc));
      if (DVar2 == 0xffff) {
        DVar1 = FUN_0040da3c(param_1);
      }
      else {
        DVar1 = DVar2;
        if (((int)DVar2 < 1) && (DVar1 = (int)DVar2 / 0xffff, (int)DVar2 % 0xffff == 0)) {
          DVar1 = FUN_0040da3c(param_1);
        }
      }
    }
  }
  return DVar1;
}



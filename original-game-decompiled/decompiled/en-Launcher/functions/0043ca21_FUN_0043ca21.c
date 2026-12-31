
/* ==== FUN_0043ca21 @ 0043ca21 ==== 
 * signature: undefined __register FUN_0043ca21(int param_1, undefined4 param_2)
 * body: 0043ca21-0043ca23
 */

void FUN_0043ca21(int param_1,undefined4 param_2)

{
  bool bVar1;
  BOOL BVar2;
  undefined2 uVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  
  uVar3 = (undefined2)((uint)param_2 >> 0x10);
  if (((*(byte *)(param_1 + 0x50) & 0x10) != 0) && (*(int *)(param_1 + 0x30) != 0)) {
    bVar1 = FUN_0043d6e4(param_1);
    uVar3 = extraout_var;
    if (bVar1) {
      BVar2 = IsWindowVisible(*(HWND *)(param_1 + 0x180));
      uVar3 = extraout_var_00;
      if (BVar2 != 0) {
        FUN_0043d314(param_1);
        uVar3 = extraout_var_01;
      }
    }
  }
  FUN_0043a19c(param_1,CONCAT22(uVar3,0xb011));
  return;
}



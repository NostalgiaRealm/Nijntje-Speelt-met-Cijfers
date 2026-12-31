
/* ==== FUN_00456c55 @ 00456c55 ==== 
 * signature: undefined __register FUN_00456c55(byte param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00456c55-00456c57
 */

void FUN_00456c55(byte param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  BOOL BVar1;
  
  BVar1 = IsWindowVisible(*(HWND *)(*(int *)(param_4 + -4) + 0x30));
  if (((byte)(1U - (BVar1 == 0)) == DAT_00482e2c) && (param_1 != DAT_00482e2c)) {
    SetWindowPos(*(HWND *)(*(int *)(param_4 + -4) + 0x30),(HWND)0x0,0,0,0,0,
                 (uint)*(ushort *)(&DAT_00482e30 + (uint)param_1 * 2));
    DAT_00482e2c = param_1;
  }
  return;
}



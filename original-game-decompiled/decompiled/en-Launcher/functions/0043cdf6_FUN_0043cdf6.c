
/* ==== FUN_0043cdf6 @ 0043cdf6 ==== 
 * signature: undefined __register FUN_0043cdf6(int * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 0043cdf6-0043cdf7
 */

void FUN_0043cdf6(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  BOOL BVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *puVar3;
  byte bVar4;
  LONG aLStackY_181c [1517];
  LONG LStack_40;
  WINDOWPLACEMENT WStack_30;
  
  bVar4 = 0;
  if ((((param_2 == param_1[0x10]) && (param_3 == param_1[0x11])) && (param_5 == param_1[0x12])) &&
     (param_4 == param_1[0x13])) {
    return;
  }
  bVar1 = FUN_0043d6e4((int)param_1);
  if ((bVar1) && (BVar2 = IsIconic((HWND)param_1[0x60]), BVar2 == 0)) {
    SetWindowPos((HWND)param_1[0x60],(HWND)0x0,param_2,param_3,param_5,param_4,0x14);
  }
  else {
    param_1[0x10] = param_2;
    param_1[0x11] = param_3;
    param_1[0x12] = param_5;
    param_1[0x13] = param_4;
    bVar1 = FUN_0043d6e4((int)param_1);
    if (bVar1) {
      WStack_30.length = 0x2c;
      GetWindowPlacement((HWND)param_1[0x60],&WStack_30);
      FUN_004365e0((int)param_1,&stack0xffffffc0);
      WStack_30.rcNormalPosition.left = LStack_40;
      puVar3 = (undefined4 *)((int)&WStack_30 + (uint)bVar4 * -8 + (uint)bVar4 * -8 + 0x24);
      *(undefined4 *)((int)&WStack_30 + (uint)bVar4 * -8 + 0x20) =
           *(undefined4 *)(&stack0xffffffc4 + (uint)bVar4 * -8);
      *puVar3 = *(undefined4 *)(&stack0xffffffc8 + (uint)bVar4 * -8 + (uint)bVar4 * -8);
      puVar3[(uint)bVar4 * -2 + 1] =
           *(undefined4 *)
            ((int)(&stack0xffffffc8 + (uint)bVar4 * -8 + (uint)bVar4 * -8) +
            ((uint)bVar4 * -2 + 1) * 4);
      SetWindowPlacement((HWND)param_1[0x60],&WStack_30);
    }
  }
  FUN_00436294((int)param_1);
  FUN_00403674(param_1,extraout_EDX,extraout_ECX);
  return;
}



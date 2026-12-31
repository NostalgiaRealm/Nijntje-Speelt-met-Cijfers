
/* ==== FUN_0043c541 @ 0043c541 ==== 
 * signature: undefined __register FUN_0043c541(int * param_1, int param_2, undefined4 param_3)
 * body: 0043c541-0043c543
 */

void FUN_0043c541(int *param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  BOOL BVar2;
  HWND pHVar3;
  int *piVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  int iVar6;
  
  iVar6 = param_2;
  if ((((((*(uint *)(param_2 + 4) & 0xfff0) == 0xf100) && (*(short *)(param_2 + 8) != 0x20)) &&
       (*(short *)(param_2 + 8) != 0x2d)) &&
      ((BVar2 = IsIconic((HWND)param_1[0x60]), param_3 = extraout_ECX, iVar6 = extraout_EDX,
       BVar2 == 0 &&
       (pHVar3 = GetCapture(), param_3 = extraout_ECX_00, iVar6 = extraout_EDX_00,
       pHVar3 == (HWND)0x0)))) &&
     ((param_1 != *(int **)(*(int *)PTR_DAT_00483a70 + 0x44) &&
      ((piVar4 = FUN_0044d56c(param_1), param_3 = extraout_ECX_01, iVar6 = extraout_EDX_01,
       piVar4 != (int *)0x0 &&
       (iVar5 = FUN_00437dd8((int)piVar4,0xb017,0,param_2), param_3 = extraout_ECX_02,
       iVar6 = extraout_EDX_02, iVar5 != 0)))))) {
    return;
  }
  if (((*(uint *)(param_2 + 4) & 0xfff0) == 0xf100) &&
     (cVar1 = FUN_0043c494((int)param_1,iVar6,param_3,(int)&stack0xfffffffc), cVar1 != '\0')) {
    return;
  }
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  return;
}



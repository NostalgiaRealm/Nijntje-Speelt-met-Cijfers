
/* ==== FUN_00443d1c @ 00443d1c ==== 
 * signature: undefined __register FUN_00443d1c(int * param_1, uint param_2)
 * body: 00443d1c-00443d50
 */

void FUN_00443d1c(int *param_1,uint param_2)

{
  bool bVar1;
  COLORREF clrBk;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar3;
  
  bVar1 = FUN_0044391c((int)param_1);
  if (bVar1) {
    clrBk = FUN_0044376c(param_2);
    ImageList_SetBkColor((HIMAGELIST)param_1[0xf],clrBk);
    uVar2 = extraout_ECX_00;
    uVar3 = extraout_EDX_00;
  }
  else {
    param_1[0x11] = param_2;
    uVar2 = extraout_ECX;
    uVar3 = extraout_EDX;
  }
  FUN_00403674(param_1,uVar3,uVar2);
  return;
}



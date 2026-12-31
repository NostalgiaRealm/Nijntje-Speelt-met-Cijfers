
/* ==== FUN_0041cec8 @ 0041cec8 ==== 
 * signature: undefined __register FUN_0041cec8(int param_1, VARIANTARG * param_2)
 * body: 0041cec8-0041cf09;0041cf5e-0041d0c1
 */

void FUN_0041cec8(int param_1,VARIANTARG *param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint extraout_ECX;
  uint extraout_ECX_00;
  int *extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  int *extraout_ECX_05;
  int *extraout_ECX_06;
  int *extraout_ECX_07;
  int *extraout_ECX_08;
  int *extraout_ECX_09;
  int *extraout_ECX_10;
  int *extraout_ECX_11;
  int *extraout_ECX_12;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  _union_2683 local_20;
  BSTR local_10;
  undefined4 *local_c;
  int local_8;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  piVar4 = (int *)&stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  local_10 = (BSTR)0x0;
  local_20._12_4_ = 0;
  local_20._8_4_ = 0;
  local_20.decVal.Hi32 = 0;
  local_20._0_4_ = 0;
  pcStack_2c = thunk_FUN_00403bcc;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  local_8 = param_1;
  FUN_0040f854(param_2,param_2,(int *)0x0);
  uVar2 = FUN_0041ad50(local_8,extraout_EDX,extraout_ECX);
  switch(uVar2 & 0x7f) {
  case 0:
  case 0xd:
    uVar2 = FUN_0041c7b0(local_8,extraout_EDX_00,extraout_ECX_00);
    if ((char)uVar2 != '\r') {
      FUN_0041442c(param_2,extraout_EDX_01,extraout_ECX_01);
    }
    break;
  default:
    piVar4 = FUN_0040c13c((int *)&DAT_004152dc,'\x01',(undefined4 *)PTR_PTR_00483b48);
    FUN_00403c04((int)piVar4);
    break;
  case 2:
    iVar3 = FUN_0041b8c0(local_8,extraout_EDX_00,extraout_ECX_00);
    FUN_004139bc(param_2,(int)(char)iVar3,(int *)CONCAT31((int3)((uint)extraout_ECX_02 >> 8),0xff));
    break;
  case 3:
    iVar3 = FUN_0041b8c0(local_8,extraout_EDX_00,extraout_ECX_00);
    FUN_004139bc(param_2,(int)(short)iVar3,(int *)CONCAT31((int3)((uint)extraout_ECX_03 >> 8),0xfe))
    ;
    break;
  case 4:
    iVar3 = FUN_0041b8c0(local_8,extraout_EDX_00,extraout_ECX_00);
    FUN_004139bc(param_2,iVar3,(int *)CONCAT31((int3)((uint)extraout_ECX_04 >> 8),0xfc));
    break;
  case 5:
    FUN_0041b6a4(local_8,extraout_EDX_00,extraout_ECX_00);
    FUN_00413bb4(param_2,extraout_EDX_02,extraout_ECX_05);
    break;
  case 6:
  case 0xc:
    FUN_0041c610(local_8,(int *)&local_c);
    FUN_00413bf0(param_2,local_c,extraout_ECX_09);
    break;
  case 8:
  case 9:
    uVar2 = FUN_0041c7b0(local_8,extraout_EDX_00,extraout_ECX_00);
    FUN_00413b8c(param_2,CONCAT31((int3)((uint)extraout_EDX_06 >> 8),(char)uVar2 == '\t'),
                 extraout_ECX_11);
    break;
  case 10:
    FUN_0041cd00((undefined2 *)&local_20,extraout_EDX_00,extraout_ECX_00,(int)&stack0xfffffffc);
    FUN_0040fb7c(param_2,(VARIANTARG *)&local_20.n2,piVar4);
    break;
  case 0xf:
    FUN_0041b6e8(local_8,extraout_EDX_00,extraout_ECX_00);
    FUN_00413bb4(param_2,extraout_EDX_03,extraout_ECX_06);
    break;
  case 0x10:
    FUN_0041b72c(local_8,extraout_EDX_00,extraout_ECX_00);
    FUN_00413bdc(param_2,extraout_EDX_04,extraout_ECX_07);
    break;
  case 0x11:
    FUN_0041b77c(local_8,extraout_EDX_00,extraout_ECX_00);
    FUN_00413bc8(param_2,extraout_EDX_05,extraout_ECX_08);
    break;
  case 0x12:
  case 0x14:
    FUN_0041c6cc(local_8,&local_10,extraout_ECX_00);
    FUN_00413c1c(param_2,(int)local_10,extraout_ECX_10);
    break;
  case 0x13:
    iVar3 = FUN_0041b92c(local_8,extraout_EDX_00,extraout_ECX_00);
    FUN_00413ab8(param_2,extraout_EDX_07,extraout_ECX_12,iVar3,extraout_EDX_07);
  }
  pcVar1 = pcStack_28;
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_0041d0c9;
  pcStack_2c = (code *)0x41d0b1;
  FUN_0040f868((VARIANTARG *)&local_20.n2,uStack_30,(int *)pcVar1);
  pcStack_2c = (code *)0x41d0b9;
  FUN_004048d4(&local_10);
  pcStack_2c = (code *)0x41d0c1;
  FUN_004041c8((int *)&local_c);
  return;
}



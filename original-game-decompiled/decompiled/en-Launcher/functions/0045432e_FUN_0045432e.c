
/* ==== FUN_0045432e @ 0045432e ==== 
 * signature: undefined __register FUN_0045432e(int param_1)
 * body: 0045432e-0045432f
 */

void FUN_0045432e(int param_1)

{
  code *pcVar1;
  BOOL BVar2;
  HFONT pHVar3;
  HGDIOBJ pvVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar5;
  undefined4 extraout_ECX_01;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1a8;
  code *pcStack_1a4;
  code *pcStack_1a0;
  undefined4 auStack_195 [40];
  LOGFONTA LStack_f5;
  LOGFONTA aLStack_b9 [2];
  LOGFONTA LStack_41;
  char cStack_5;
  
  pcStack_1a0 = (code *)&stack0xfffffffc;
  cStack_5 = '\0';
  if (DAT_00484be0 != 0) {
    cStack_5 = *(char *)(DAT_00484be0 + 0x88);
  }
  pcStack_1a4 = thunk_FUN_00403bcc;
  uStack_1a8 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1a8;
  pcVar1 = (code *)&stack0xfffffffc;
  if (DAT_00484be0 != 0) {
    FUN_004568d8(DAT_00484be0,'\0');
    pcVar1 = pcStack_1a0;
  }
  pcStack_1a0 = pcVar1;
  BVar2 = SystemParametersInfoA(0x1f,0x3c,&LStack_41,0);
  if (BVar2 == 0) {
    pvVar4 = GetStockObject(0xd);
    FUN_00420b4c(*(int **)(param_1 + 0x84),pvVar4);
  }
  else {
    pHVar3 = CreateFontIndirectA(&LStack_41);
    FUN_00420b4c(*(int **)(param_1 + 0x84),pHVar3);
  }
  auStack_195[0] = 0x154;
  BVar2 = SystemParametersInfoA(0x29,0,auStack_195,0);
  if (BVar2 == 0) {
    FUN_00420c30(*(int **)(param_1 + 0x80),8);
    pvVar4 = GetStockObject(0xd);
    FUN_00420b4c(*(int **)(param_1 + 0x88),pvVar4);
    uVar5 = extraout_ECX_00;
  }
  else {
    pHVar3 = CreateFontIndirectA(aLStack_b9);
    FUN_00420b4c(*(int **)(param_1 + 0x80),pHVar3);
    pHVar3 = CreateFontIndirectA(&LStack_f5);
    FUN_00420b4c(*(int **)(param_1 + 0x88),pHVar3);
    uVar5 = extraout_ECX;
  }
  FUN_00420990(*(int **)(param_1 + 0x80),-0xffffe9,uVar5);
  FUN_00420990(*(int **)(param_1 + 0x88),-0xfffff9,extraout_ECX_01);
  *in_FS_OFFSET = uStack_1a8;
  pcStack_1a0 = FUN_0045447c;
  if (DAT_00484be0 != 0) {
    pcStack_1a4 = (code *)0x454474;
    FUN_004568d8(DAT_00484be0,cStack_5);
  }
  return;
}



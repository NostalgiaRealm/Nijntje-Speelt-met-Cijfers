
/* ==== FUN_0041ae68 @ 0041ae68 ==== 
 * signature: undefined __register FUN_0041ae68(int param_1, int * param_2)
 * body: 0041ae68-0041af07
 */

void FUN_0041ae68(int param_1,int *param_2)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  int *piVar4;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint extraout_ECX_03;
  uint extraout_ECX_04;
  uint extraout_ECX_05;
  uint extraout_ECX_06;
  uint extraout_ECX_07;
  uint extraout_ECX_08;
  uint uVar5;
  uint extraout_ECX_09;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  undefined4 uVar6;
  undefined4 extraout_EDX_09;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x41ae7b;
  (**(code **)(*param_2 + 0x20))();
  pcStack_18 = thunk_FUN_00403bcc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  bVar2 = FUN_0041aa0c(param_1,extraout_EDX,extraout_ECX);
  uVar5 = extraout_ECX_00;
  uVar6 = extraout_EDX_00;
  if (!bVar2) {
    FUN_00418230(param_2);
    uVar5 = extraout_ECX_01;
    uVar6 = extraout_EDX_01;
  }
  while( true ) {
    bVar2 = FUN_0041aa0c(param_1,uVar6,uVar5);
    if (bVar2) break;
    cVar3 = FUN_0041ad50(param_1,extraout_EDX_09,extraout_ECX_09);
    uVar5 = extraout_ECX_02;
    uVar6 = extraout_EDX_02;
    if ((byte)(cVar3 - 2U) < 3) {
      FUN_0041b8c0(param_1,extraout_EDX_02,extraout_ECX_02);
      uVar5 = extraout_ECX_03;
      uVar6 = extraout_EDX_03;
    }
    piVar4 = (int *)FUN_00418210(param_2,uVar6,uVar5);
    FUN_0041b970(param_1,extraout_EDX_04,extraout_ECX_04);
    uVar5 = extraout_ECX_05;
    uVar6 = extraout_EDX_05;
    while( true ) {
      bVar2 = FUN_0041aa0c(param_1,uVar6,uVar5);
      if (bVar2) break;
      FUN_0041badc((int *)param_1,piVar4);
      uVar5 = extraout_ECX_06;
      uVar6 = extraout_EDX_06;
    }
    FUN_0041b978(param_1,extraout_EDX_07,extraout_ECX_07);
    uVar5 = extraout_ECX_08;
    uVar6 = extraout_EDX_08;
  }
  FUN_0041b978(param_1,extraout_EDX_09,extraout_ECX_09);
  pcVar1 = pcStack_14;
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0041af0f;
  pcStack_18 = (code *)0x41af07;
  (**(code **)(*param_2 + 0x24))(param_2,*param_2,pcVar1);
  return;
}



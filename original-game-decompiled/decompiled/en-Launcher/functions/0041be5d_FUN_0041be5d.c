
/* ==== FUN_0041be5d @ 0041be5d ==== 
 * signature: undefined __register FUN_0041be5d(int * param_1, int * param_2)
 * body: 0041be5d-0041be5f
 */

void FUN_0041be5d(int *param_1,int *param_2)

{
  byte *pbVar1;
  code *pcVar2;
  byte bVar3;
  char cVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  undefined4 extraout_ECX_02;
  uint extraout_ECX_03;
  uint extraout_ECX_04;
  undefined4 extraout_ECX_05;
  int *extraout_EDX;
  int *extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 *in_FS_OFFSET;
  unkbyte10 in_ST0;
  int iStackY_30;
  undefined4 *in_stack_ffffffd4;
  LPCWSTR in_stack_ffffffd8;
  undefined2 uVar10;
  undefined2 uVar12;
  undefined1 *puVar11;
  byte *pbStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  puVar11 = &stack0xfffffffc;
  iVar9 = 5;
  do {
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  LOCK();
  uVar8 = 0;
  UNLOCK();
  pcStack_1c = thunk_FUN_00403bcc;
  pbStack_20 = (byte *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pbStack_20;
  piVar5 = param_2;
  pcVar2 = (code *)&stack0xfffffffc;
  if (iRam00000008 == 0) {
    pcVar2 = (code *)&stack0xfffffffc;
    if (*(char *)*puRam00000000 == '\a') {
      piVar5 = (int *)FUN_004147d8(param_2,(undefined4 *)0x0);
      uVar6 = FUN_00403604(piVar5,(int)&PTR_FUN_00416328);
      pcVar2 = pcStack_18;
      if (((char)uVar6 != '\0') &&
         (uVar7 = FUN_004147d8(param_2,(undefined4 *)0x0), uVar8 = extraout_ECX,
         piVar5 = extraout_EDX, pcVar2 = pcStack_18, (*(byte *)(uVar7 + 0x24) & 4) != 0))
      goto LAB_0041bed5;
    }
    pcStack_18 = pcVar2;
    FUN_0041a834((undefined4 *)PTR_PTR_00483ab8);
    uVar8 = extraout_ECX_00;
    piVar5 = extraout_EDX_00;
    pcVar2 = pcStack_18;
  }
LAB_0041bed5:
  pcStack_18 = pcVar2;
  pbVar1 = (byte *)*puRam00000000;
  switch((uint)*pbVar1) {
  case 1:
    cVar4 = FUN_0041ad50((int)param_1,piVar5,uVar8);
    if (cVar4 == '\a') {
      FUN_0041b7c0((int)param_1,(int *)&pcStack_1c,extraout_ECX_01);
      FUN_0041bcbc(param_2,(undefined4 *)0x0,pcStack_1c);
    }
    else {
      iVar9 = FUN_0041b8c0((int)param_1,extraout_EDX_01,extraout_ECX_01);
      FUN_0041484c(param_2,(undefined4 *)0x0,iVar9);
    }
    break;
  case 2:
    bVar3 = FUN_0041ae10((int)param_1);
    FUN_0041484c(param_2,(undefined4 *)0x0,(uint)bVar3);
    break;
  case 3:
    FUN_0041b7c0((int)param_1,(int *)&pbStack_20,uVar8);
    uVar8 = FUN_00414704((char *)pbVar1,pbStack_20);
    FUN_0041484c(param_2,(undefined4 *)0x0,uVar8);
    break;
  case 4:
    FUN_0041b6a4((int)param_1,piVar5,uVar8);
    iStackY_30 = 0x41bfd5;
    FUN_00414adc(param_2,(undefined4 *)0x0,extraout_ECX_02,(float)in_ST0,
                 (float)(BSTR)((unkuint10)in_ST0 >> 0x20),(short)((unkuint10)in_ST0 >> 0x40));
    break;
  case 5:
  case 10:
    uVar10 = 0xbfe5;
    uVar12 = 0x41;
    FUN_0041c610((int)param_1,(int *)&stack0xffffffdc);
    FUN_004149dc(param_2,(undefined4 *)0x0,(LPCSTR)CONCAT22(uVar12,uVar10));
    break;
  case 6:
    iVar9 = FUN_0041c4f4((int)param_1,(int)pbVar1);
    FUN_0041484c(param_2,(undefined4 *)0x0,iVar9);
    break;
  case 7:
    cVar4 = FUN_0041ad50((int)param_1,piVar5,uVar8);
    if (cVar4 == '\r') {
      FUN_0041c7b0((int)param_1,extraout_EDX_02,extraout_ECX_03);
      FUN_0041484c(param_2,(undefined4 *)0x0,0);
    }
    else if (cVar4 == '\x0e') {
      FUN_0041c7b0((int)param_1,extraout_EDX_02,extraout_ECX_03);
      piVar5 = (int *)FUN_004147d8(param_2,(undefined4 *)0x0);
      FUN_0041ae68((int)param_1,piVar5);
    }
    else {
      FUN_0041b7c0((int)param_1,(int *)&stack0xffffffd4,extraout_ECX_03);
      FUN_0041bd04((int)param_2,0,in_stack_ffffffd4,(int)puVar11);
    }
    break;
  case 8:
    cVar4 = FUN_0041ad50((int)param_1,piVar5,uVar8);
    if (cVar4 == '\r') {
      FUN_0041c7b0((int)param_1,extraout_EDX_03,extraout_ECX_04);
      FUN_00414d28(param_2,0,(undefined4 *)&DAT_004823f0);
    }
    else {
      FUN_0041b7c0((int)param_1,&iStackY_30,extraout_ECX_04);
      pcStack_18 = (code *)(**(code **)(*param_1 + 0x18))(param_1,param_1[6],iStackY_30);
      if (pcStack_18 != (code *)0x0) {
        FUN_00414d28(param_2,0,&pcStack_18);
      }
    }
    break;
  case 0xb:
    FUN_0041c6cc((int)param_1,(BSTR *)&stack0xffffffd8,uVar8);
    FUN_00414a08(param_2,(undefined4 *)0x0,in_stack_ffffffd8);
    break;
  case 0xc:
    FUN_0041bd44();
    break;
  case 0xf:
    FUN_0041bda0((uint)*pbVar1,piVar5,uVar8,(int)&stack0xfffffffc);
    break;
  case 0x10:
    iVar9 = FUN_0041b92c((int)param_1,piVar5,uVar8);
    FUN_00414d60(param_2,0,extraout_ECX_05,iVar9,extraout_EDX_04);
  }
  *in_FS_OFFSET = pbStack_20;
  pcStack_18 = FUN_0041c162;
  pcStack_1c = (code *)0x41c145;
  FUN_004041ec(&iStackY_30,2);
  pcStack_1c = (code *)0x41c14d;
  FUN_004048d4((undefined4 *)&stack0xffffffd8);
  pcStack_1c = (code *)0x41c15a;
  FUN_004041ec((int *)&stack0xffffffdc,3);
  return;
}



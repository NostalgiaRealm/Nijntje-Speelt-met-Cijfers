
/* ==== FUN_0047f310 @ 0047f310 ==== 
 * signature: undefined __register FUN_0047f310(char * param_1, undefined4 param_2)
 * body: 0047f310-0047f5ac
 */

void FUN_0047f310(char *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  LPCSTR pCVar5;
  LPCSTR lpExistingFileName;
  int *piVar6;
  int iVar7;
  undefined4 extraout_ECX;
  uint uVar8;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  code *pcStack_40;
  code *pcStack_3c;
  undefined4 uStack_34;
  BOOL bFailIfExists;
  int *in_stack_ffffffdc;
  code *pcStack_1c;
  code *pcStack_18;
  
  *param_1 = *param_1 + (char)param_1;
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  uVar1 = in((short)param_2);
  iVar7 = 9;
  do {
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  LOCK();
  uVar4 = *(undefined4 *)(unaff_EBP + -4);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  UNLOCK();
  *(char *)(unaff_EBP + -9) = (char)uVar4;
  *(undefined4 *)(unaff_EBP + -8) = param_2;
  *(uint *)(unaff_EBP + -4) = CONCAT31((int3)((uint)param_1 >> 8),uVar1);
  FUN_00404678(*(int *)(unaff_EBP + 8));
  pcStack_18 = thunk_FUN_00403bcc;
  pcStack_1c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_1c;
  uVar1 = *(char *)(*(int *)(*(int *)(unaff_EBP + -4) + 0xc) + 0x10) == '\0';
  if (!(bool)uVar1) {
    FUN_00404260((int *)(unaff_EBP + -0x20),*(int *)(*(int *)(unaff_EBP + -4) + 8));
    piVar6 = (int *)(unaff_EBP + -0x2c);
    iVar7 = FUN_00404488(*(int *)(unaff_EBP + -0x20));
    FUN_004046e8(*(int *)(unaff_EBP + -0x20),iVar7,1,piVar6);
    FUN_004045d4(*(uint **)(unaff_EBP + -0x2c),(uint *)&DAT_0047f660);
    if (!(bool)uVar1) {
      FUN_00404490((int *)(unaff_EBP + -0x20),(undefined4 *)&DAT_0047f660);
    }
    iVar7 = 0;
LAB_0047f3f4:
    do {
      iVar3 = FUN_0047ef18(*(int *)(unaff_EBP + -4));
      if (iVar3 <= iVar7) goto code_r0x0047f400;
      iVar3 = FUN_0047ef54(*(int *)(unaff_EBP + -4),iVar7);
      if (iVar3 == *(int *)(unaff_EBP + -8)) {
        cVar2 = FUN_0047ef20(*(int *)(unaff_EBP + -4),iVar7);
        if (cVar2 == *(char *)(unaff_EBP + -9)) {
          FUN_0047ef2c(*(int *)(unaff_EBP + -4),iVar7,(int *)(unaff_EBP + -0x34));
          FUN_004044d4((int *)(unaff_EBP + -0x30),*(undefined4 **)(unaff_EBP + -0x20),
                       *(undefined4 **)(unaff_EBP + -0x34));
          pCVar5 = FUN_00404688(*(undefined **)(unaff_EBP + -0x30));
          DeleteFileA(pCVar5);
          FUN_0047eea4(*(int *)(unaff_EBP + -4),iVar7);
          goto LAB_0047f3f4;
        }
      }
      iVar7 = iVar7 + 1;
    } while( true );
  }
LAB_0047f619:
  *in_FS_OFFSET = in_stack_ffffffdc;
  pcStack_1c = FUN_0047f650;
  FUN_004041ec((int *)(unaff_EBP + -0x4c),9);
  FUN_004041ec((int *)(unaff_EBP + -0x20),5);
  FUN_004041c8((int *)(unaff_EBP + 8));
  return;
code_r0x0047f400:
  in_stack_ffffffdc = (int *)(unaff_EBP + -0x38);
  FUN_00476ebc(*(int *)(*(int *)(unaff_EBP + -4) + 0xc),*(char **)(unaff_EBP + 8),
               (undefined1 *)(unaff_EBP + -10),in_stack_ffffffdc,(int *)(unaff_EBP + -0x10));
  FUN_00404260((int *)(unaff_EBP + 8),*(int *)(unaff_EBP + -0x38));
  FUN_00475970(*(uint **)(unaff_EBP + -0x20));
  FUN_00408e98(*(undefined **)(unaff_EBP + 8),(int *)(unaff_EBP + -0x3c));
  FUN_004044d4((int *)(unaff_EBP + -0x14),*(undefined4 **)(unaff_EBP + -0x20),
               *(undefined4 **)(unaff_EBP + -0x3c));
  uVar4 = FUN_00408ab0(*(undefined **)(unaff_EBP + -0x14));
  if ((char)uVar4 != '\0') {
    FUN_00408e98(*(undefined **)(unaff_EBP + 8),(int *)(unaff_EBP + -0x18));
    iVar7 = FUN_00472c18((uint *)&DAT_0047f66c,*(int *)(unaff_EBP + -0x18));
    FUN_004041c8((int *)(unaff_EBP + -0x1c));
    if (iVar7 != 0) {
      FUN_004046e8(*(int *)(unaff_EBP + -0x18),iVar7,0x7fffffff,(int *)(unaff_EBP + -0x1c));
      FUN_004046e8(*(int *)(unaff_EBP + -0x18),1,iVar7 - 1,(int *)(unaff_EBP + -0x18));
    }
    uVar8 = 2;
    while( true ) {
      FUN_004085a8(uVar8,(int *)(unaff_EBP + -0x44));
      FUN_00404548((int *)(unaff_EBP + -0x40),4);
      uVar4 = FUN_00408ab0(*(undefined **)(unaff_EBP + -0x40));
      if ((char)uVar4 == '\0') break;
      uVar8 = uVar8 + 1;
    }
    pcStack_3c = *(code **)(unaff_EBP + -0x18);
    pcStack_40 = (code *)0x47f4e9;
    FUN_004085a8(uVar8,(int *)(unaff_EBP + -0x48));
    pcStack_40 = *(code **)(unaff_EBP + -0x48);
    in_stack_ffffffdc = *(int **)(unaff_EBP + -0x1c);
    FUN_00404548((int *)(unaff_EBP + -0x14),4);
  }
  if (*(char *)(unaff_EBP + -10) == '\0') {
    uVar4 = FUN_00475584((int)&PTR_FUN_0047554c,'\x01',*(undefined **)(unaff_EBP + -0x10),
                         *(byte **)(unaff_EBP + 8));
    *(undefined4 *)(unaff_EBP + -0x24) = uVar4;
    uStack_34 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_34;
    pcStack_3c = (code *)0x47f577;
    piVar6 = FUN_00419b04((int *)&PTR_FUN_00415c88,'\x01',*(undefined **)(unaff_EBP + -0x14),0xffff)
    ;
    *(int **)(unaff_EBP + -0x28) = piVar6;
    pcStack_3c = thunk_FUN_00403bcc;
    pcStack_40 = (code *)*in_FS_OFFSET;
    *in_FS_OFFSET = &pcStack_40;
    uVar4 = 0;
    FUN_004198ec(*(int **)(unaff_EBP + -0x28),*(int **)(unaff_EBP + -0x24),extraout_ECX,0,0);
    *in_FS_OFFSET = uVar4;
    pcStack_40 = FUN_0047f5b4;
    FUN_00403478(*(int **)(unaff_EBP + -0x28));
    return;
  }
  bFailIfExists = 0;
  pCVar5 = FUN_00404688(*(undefined **)(unaff_EBP + -0x14));
  lpExistingFileName = FUN_00404688(*(undefined **)(unaff_EBP + 8));
  uStack_34 = 0x47f51b;
  CopyFileA(lpExistingFileName,pCVar5,bFailIfExists);
  uVar8 = FUN_00408bcc(*(undefined **)(unaff_EBP + -0x14));
  if ((uVar8 & 1) != 0) {
    FUN_00408be0(*(undefined **)(unaff_EBP + -0x14),uVar8 - 1);
    FUN_0047f5d1();
    return;
  }
  iVar7 = FUN_0047ed7c(*(int *)(unaff_EBP + -4));
  FUN_00408e98(*(undefined **)(unaff_EBP + -0x14),(int *)(unaff_EBP + -0x4c));
  FUN_0047f9dc(*(int *)(unaff_EBP + -4),iVar7,*(undefined4 **)(unaff_EBP + -0x4c));
  FUN_0047fa08(*(int *)(unaff_EBP + -4),iVar7,*(undefined4 *)(unaff_EBP + -8));
  FUN_0047f9f8(*(int *)(unaff_EBP + -4),iVar7,0);
  FUN_0047f9cc(*(int *)(unaff_EBP + -4),iVar7,*(undefined1 *)(unaff_EBP + -9));
  goto LAB_0047f619;
}



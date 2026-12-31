
/* ==== FUN_0047f670 @ 0047f670 ==== 
 * signature: undefined __register FUN_0047f670(int param_1, int param_2, undefined4 param_3, byte * param_4)
 * body: 0047f670-0047f908
 */

void FUN_0047f670(int param_1,int param_2,undefined4 param_3,byte *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  LPCSTR pCVar4;
  LPCSTR lpExistingFileName;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 extraout_ECX;
  undefined *unaff_EBX;
  uint uVar8;
  int *in_FS_OFFSET;
  undefined1 uVar9;
  undefined4 *local_50;
  code *local_44;
  code *local_40;
  int in_stack_ffffffc4;
  undefined4 *local_38;
  undefined *in_stack_ffffffcc;
  uint *in_stack_ffffffd0;
  BOOL bFailIfExists;
  code *in_stack_ffffffd8;
  undefined1 *puVar10;
  undefined4 *puVar11;
  uint *puVar12;
  code *local_20;
  code *local_1c;
  undefined1 *local_18;
  char local_e;
  char local_d;
  int local_c;
  int local_8;
  
  iVar7 = 9;
  do {
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  LOCK();
  UNLOCK();
  local_d = '\0';
  local_18 = (undefined1 *)0x47f695;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404678((int)param_4);
  local_1c = thunk_FUN_00403bcc;
  local_20 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&local_20;
  uVar9 = *(char *)(*(int *)(local_8 + 0xc) + 0x10) == '\0';
  local_18 = &stack0xfffffffc;
  if (!(bool)uVar9) {
    local_18 = &stack0xfffffffc;
    FUN_00404260((int *)&stack0xffffffdc,*(int *)(local_8 + 8));
    puVar10 = &stack0xffffffd0;
    iVar7 = FUN_00404488((int)puVar10);
    FUN_004046e8((int)puVar10,iVar7,1,(int *)puVar10);
    FUN_004045d4(in_stack_ffffffd0,(uint *)&DAT_0047f9bc);
    if (!(bool)uVar9) {
      FUN_00404490((int *)&stack0xffffffdc,(undefined4 *)&DAT_0047f9bc);
    }
    iVar7 = 0;
LAB_0047f750:
    do {
      iVar2 = FUN_0047ef18(local_8);
      if (iVar2 <= iVar7) goto code_r0x0047f75c;
      iVar2 = FUN_0047ef54(local_8,iVar7);
      if (iVar2 == local_c) {
        cVar1 = FUN_0047ef20(local_8,iVar7);
        if (cVar1 == local_d) {
          puVar11 = (undefined4 *)0x47f727;
          FUN_0047ef2c(local_8,iVar7,(int *)&local_38);
          FUN_004044d4((int *)&stack0xffffffcc,puVar11,local_38);
          pCVar4 = FUN_00404688(in_stack_ffffffcc);
          DeleteFileA(pCVar4);
          FUN_0047eea4(local_8,iVar7);
          goto LAB_0047f750;
        }
      }
      iVar7 = iVar7 + 1;
    } while( true );
  }
LAB_0047f975:
  *in_FS_OFFSET = (int)in_stack_ffffffd8;
  local_20 = FUN_0047f9ac;
  FUN_004041ec((int *)&local_50,9);
  FUN_004041ec((int *)&stack0xffffffdc,5);
  FUN_004041c8((int *)&param_4);
  return;
code_r0x0047f75c:
  puVar12 = (uint *)&stack0xffffffec;
  in_stack_ffffffd8 = (code *)&stack0xffffffc4;
  FUN_00476ebc(*(int *)(local_8 + 0xc),(char *)param_4,&local_e,(int *)in_stack_ffffffd8,
               (int *)puVar12);
  FUN_00404260((int *)&param_4,in_stack_ffffffc4);
  FUN_00475970(puVar12);
  FUN_00408e98(param_4,(int *)&local_40);
  FUN_004044d4((int *)&local_18,puVar12,(undefined4 *)local_40);
  uVar3 = FUN_00408ab0(local_18);
  if ((char)uVar3 != '\0') {
    FUN_00408e98(param_4,(int *)&local_1c);
    iVar7 = FUN_00472c18((uint *)&DAT_0047f9c8,(int)local_1c);
    FUN_004041c8((int *)&local_20);
    if (iVar7 != 0) {
      FUN_004046e8((int)local_1c,iVar7,0x7fffffff,(int *)&local_20);
      FUN_004046e8((int)local_1c,1,iVar7 - 1,(int *)&local_1c);
    }
    uVar8 = 2;
    while( true ) {
      FUN_004085a8(uVar8,(int *)&stack0xffffffb8);
      FUN_00404548((int *)&local_44,4);
      uVar3 = FUN_00408ab0(local_44);
      if ((char)uVar3 == '\0') break;
      uVar8 = uVar8 + 1;
    }
    local_40 = local_1c;
    local_44 = (code *)0x47f845;
    FUN_004085a8(uVar8,(int *)&stack0xffffffb4);
    in_stack_ffffffd8 = local_20;
    FUN_00404548((int *)&local_18,4);
  }
  if (local_e == '\0') {
    piVar5 = (int *)FUN_00475584((int)&PTR_FUN_0047554c,'\x01',unaff_EBX,param_4);
    local_38 = (undefined4 *)*in_FS_OFFSET;
    *in_FS_OFFSET = (int)&local_38;
    local_40 = (code *)0x47f8d3;
    piVar6 = FUN_00419b04((int *)&PTR_FUN_00415c88,'\x01',local_18,0xffff);
    local_40 = thunk_FUN_00403bcc;
    local_44 = (code *)*in_FS_OFFSET;
    *in_FS_OFFSET = (int)&local_44;
    iVar7 = 0;
    local_50 = (undefined4 *)0x47f8f3;
    FUN_004198ec(piVar6,piVar5,extraout_ECX,0,0);
    *in_FS_OFFSET = iVar7;
    local_44 = FUN_0047f910;
    FUN_00403478(piVar6);
    return;
  }
  bFailIfExists = 0;
  pCVar4 = FUN_00404688(local_18);
  lpExistingFileName = FUN_00404688(param_4);
  local_38 = (undefined4 *)0x47f877;
  CopyFileA(lpExistingFileName,pCVar4,bFailIfExists);
  uVar8 = FUN_00408bcc(local_18);
  if ((uVar8 & 1) != 0) {
    FUN_00408be0(local_18,uVar8 - 1);
    FUN_0047f92d();
    return;
  }
  iVar7 = FUN_0047ed7c(local_8);
  FUN_00408e98(local_18,(int *)&local_50);
  FUN_0047f9dc(local_8,iVar7,local_50);
  FUN_0047fa08(local_8,iVar7,local_c);
  FUN_0047f9f8(local_8,iVar7,0);
  FUN_0047f9cc(local_8,iVar7,local_d);
  goto LAB_0047f975;
}



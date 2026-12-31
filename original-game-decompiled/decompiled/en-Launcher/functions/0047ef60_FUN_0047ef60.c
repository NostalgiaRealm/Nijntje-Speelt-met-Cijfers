
/* ==== FUN_0047ef60 @ 0047ef60 ==== 
 * signature: undefined __register FUN_0047ef60(int param_1, int param_2, undefined4 param_3, byte * param_4, int param_5)
 * body: 0047ef60-0047f24d
 */

void FUN_0047ef60(int param_1,int param_2,undefined4 param_3,byte *param_4,int param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  LPCSTR pCVar5;
  LPCSTR lpExistingFileName;
  int *piVar6;
  int *piVar7;
  undefined4 extraout_ECX;
  undefined *unaff_EBX;
  uint uVar8;
  int *in_FS_OFFSET;
  undefined1 uVar9;
  undefined4 *local_54;
  code *local_48;
  code *local_44;
  uint *in_stack_ffffffc0;
  int local_3c;
  undefined4 *in_stack_ffffffc8;
  undefined *in_stack_ffffffcc;
  uint *in_stack_ffffffd0;
  BOOL bFailIfExists;
  code *in_stack_ffffffd4;
  code *local_24;
  code *local_20;
  code *local_1c;
  undefined *local_14;
  char local_e;
  char local_d;
  int local_c;
  int local_8;
  
  local_14 = (undefined *)0x9;
  do {
    local_14 = local_14 + -1;
  } while (local_14 != (undefined *)0x0);
  LOCK();
  UNLOCK();
  local_d = '\0';
  local_1c = (code *)0x47ef86;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404678((int)param_4);
  local_20 = thunk_FUN_00403bcc;
  local_24 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&local_24;
  uVar9 = *(char *)(*(int *)(local_8 + 0xc) + 0x10) == '\0';
  local_1c = (code *)&stack0xfffffffc;
  if (!(bool)uVar9) {
    local_1c = (code *)&stack0xfffffffc;
    FUN_00404260((int *)&local_24,*(int *)(local_8 + 8));
    piVar6 = (int *)&stack0xffffffd0;
    iVar2 = FUN_00404488((int)local_24);
    FUN_004046e8((int)local_24,iVar2,1,piVar6);
    FUN_004045d4(in_stack_ffffffd0,(uint *)&DAT_0047f304);
    if (!(bool)uVar9) {
      FUN_00404490((int *)&local_24,(undefined4 *)&DAT_0047f304);
    }
    iVar2 = 0;
LAB_0047f050:
    do {
      iVar3 = FUN_0047ef18(local_8);
      uVar9 = iVar2 == iVar3;
      if (iVar3 <= iVar2) goto code_r0x0047f05c;
      iVar3 = FUN_0047ef54(local_8,iVar2);
      if (iVar3 == local_c) {
        cVar1 = FUN_0047ef20(local_8,iVar2);
        if (cVar1 == local_d) {
          iVar3 = FUN_0047ef48(local_8,iVar2);
          if (iVar3 == param_5) {
            FUN_0047ef2c(local_8,iVar2,(int *)&stack0xffffffc8);
            FUN_004044d4((int *)&stack0xffffffcc,(undefined4 *)local_24,in_stack_ffffffc8);
            pCVar5 = FUN_00404688(in_stack_ffffffcc);
            DeleteFileA(pCVar5);
            FUN_0047eea4(local_8,iVar2);
            goto LAB_0047f050;
          }
        }
      }
      iVar2 = iVar2 + 1;
    } while( true );
  }
LAB_0047f2bb:
  *in_FS_OFFSET = (int)in_stack_ffffffd4;
  local_24 = FUN_0047f2f2;
  FUN_004041ec((int *)&local_54,10);
  FUN_004041ec((int *)&local_24,5);
  FUN_004041c8((int *)&param_4);
  return;
code_r0x0047f05c:
  in_stack_ffffffd4 = (code *)&local_3c;
  FUN_00476ebc(*(int *)(local_8 + 0xc),(char *)param_4,&local_e,(int *)in_stack_ffffffd4,
               (int *)&local_14);
  FUN_00404260((int *)&param_4,local_3c);
  FUN_00404260((int *)&local_24,*(int *)(local_8 + 8));
  piVar6 = (int *)&stack0xffffffc0;
  iVar2 = FUN_00404488((int)local_24);
  FUN_004046e8((int)local_24,iVar2,1,piVar6);
  FUN_004045d4(in_stack_ffffffc0,(uint *)&DAT_0047f304);
  if (!(bool)uVar9) {
    FUN_00404490((int *)&local_24,(undefined4 *)&DAT_0047f304);
  }
  FUN_00475970((uint *)local_24);
  FUN_00408e98(param_4,(int *)&local_44);
  FUN_004044d4((int *)&stack0xffffffe8,(undefined4 *)local_24,(undefined4 *)local_44);
  uVar4 = FUN_00408ab0(unaff_EBX);
  if ((char)uVar4 != '\0') {
    FUN_00408e98(param_4,(int *)&local_1c);
    iVar2 = FUN_00472c18((uint *)FUN_0047f310,(int)local_1c);
    FUN_004041c8((int *)&local_20);
    if (iVar2 != 0) {
      FUN_004046e8((int)local_1c,iVar2,0x7fffffff,(int *)&local_20);
      FUN_004046e8((int)local_1c,1,iVar2 - 1,(int *)&local_1c);
    }
    uVar8 = 2;
    while( true ) {
      FUN_004085a8(uVar8,(int *)&stack0xffffffb4);
      FUN_00404548((int *)&local_48,4);
      uVar4 = FUN_00408ab0(local_48);
      if ((char)uVar4 == '\0') break;
      uVar8 = uVar8 + 1;
    }
    local_44 = local_1c;
    local_48 = (code *)0x47f18a;
    FUN_004085a8(uVar8,(int *)&stack0xffffffb0);
    in_stack_ffffffd4 = local_20;
    FUN_00404548((int *)&stack0xffffffe8,4);
  }
  if (local_e == '\0') {
    piVar6 = (int *)FUN_00475584((int)&PTR_FUN_0047554c,'\x01',local_14,param_4);
    local_3c = *in_FS_OFFSET;
    *in_FS_OFFSET = (int)&local_3c;
    local_44 = (code *)0x47f218;
    piVar7 = FUN_00419b04((int *)&PTR_FUN_00415c88,'\x01',unaff_EBX,0xffff);
    local_44 = thunk_FUN_00403bcc;
    local_48 = (code *)*in_FS_OFFSET;
    *in_FS_OFFSET = (int)&local_48;
    iVar2 = 0;
    local_54 = (undefined4 *)0x47f238;
    FUN_004198ec(piVar7,piVar6,extraout_ECX,0,0);
    *in_FS_OFFSET = iVar2;
    local_48 = FUN_0047f255;
    FUN_00403478(piVar7);
    return;
  }
  bFailIfExists = 0;
  pCVar5 = FUN_00404688(unaff_EBX);
  lpExistingFileName = FUN_00404688(param_4);
  local_3c = 0x47f1bc;
  CopyFileA(lpExistingFileName,pCVar5,bFailIfExists);
  uVar8 = FUN_00408bcc(unaff_EBX);
  if ((uVar8 & 1) != 0) {
    FUN_00408be0(unaff_EBX,uVar8 - 1);
    FUN_0047f272();
    return;
  }
  iVar2 = FUN_0047ed7c(local_8);
  FUN_00408e98(unaff_EBX,(int *)&local_54);
  FUN_0047f9dc(local_8,iVar2,local_54);
  FUN_0047fa08(local_8,iVar2,local_c);
  FUN_0047f9f8(local_8,iVar2,param_5);
  FUN_0047f9cc(local_8,iVar2,local_d);
  goto LAB_0047f2bb;
}



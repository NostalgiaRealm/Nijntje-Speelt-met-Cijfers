
/* ==== FUN_0047eb70 @ 0047eb70 ==== 
 * signature: undefined __register FUN_0047eb70(undefined4 param_1, byte * param_2)
 * body: 0047eb70-0047ed4b
 */

void FUN_0047eb70(undefined4 param_1,byte *param_2)

{
  LPCSTR pCVar1;
  char cVar2;
  uint *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined1 *puVar6;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  int *in_FS_OFFSET;
  undefined1 uVar7;
  byte *local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  int local_30;
  uint *local_2c;
  uint *local_28;
  LPCSTR local_24;
  undefined *puVar8;
  uint **ppuVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined4 *local_1c;
  code *local_18;
  code *local_14;
  int local_c;
  undefined4 local_8;
  
  puVar11 = &stack0xfffffffc;
  puVar12 = &stack0xfffffffc;
  puVar6 = &stack0xfffffffc;
  iVar5 = 7;
  do {
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  local_14 = (code *)0x47eb8e;
  local_8 = param_1;
  FUN_00404678((int)param_2);
  uVar7 = 1;
  local_18 = thunk_FUN_00403bcc;
  local_1c = (undefined4 *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&local_1c;
  local_24 = (LPCSTR)0x47ebb2;
  local_14 = (code *)&stack0xfffffffc;
  FUN_004046e8((int)param_2,1,1,(int *)&local_28);
  puVar3 = FUN_004045d4(local_28,(uint *)&DAT_0047ed64);
  if ((bool)uVar7) {
    puVar3 = (uint *)FUN_00404728((int *)&stack0xfffffff0,1,1);
  }
  FUN_004750dc((char *)CONCAT31((int3)((uint)puVar3 >> 8),0xb),&local_14);
  func_0x004750e0(8,&local_18);
  func_0x004750e0(7,&local_1c);
  puVar8 = (undefined *)0x47ebff;
  FUN_004044d4((int *)&stack0xffffffe0,(undefined4 *)local_14,(undefined4 *)param_2);
  uVar4 = FUN_00408ab0(puVar8);
  uVar7 = (char)uVar4 == '\0';
  if (!(bool)uVar7) {
    local_24 = (LPCSTR)0x47ec14;
    cVar2 = FUN_0047e8ac(&stack0xfffffffc,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    uVar7 = cVar2 == '\0';
    if (!(bool)uVar7) goto LAB_0047ed31;
  }
  ppuVar9 = &local_2c;
  local_24 = (LPCSTR)0x47ec2e;
  FUN_00408258(param_2,&local_30);
  local_24 = (LPCSTR)0x47ec40;
  FUN_004046e8(local_30,1,9,(int *)ppuVar9);
  puVar10 = (undefined1 *)0x47ec4d;
  FUN_004045d4(local_2c,(uint *)"PROGRAMS\\");
  if ((bool)uVar7) {
    if (local_18 != (code *)0x0) {
      local_24 = (LPCSTR)0x47ec6f;
      FUN_004046e8((int)param_2,10,0x7fffffff,(int *)&local_34);
      FUN_004044d4((int *)&local_24,(undefined4 *)local_18,local_34);
      puVar10 = (undefined1 *)0x47ec85;
      uVar4 = FUN_00408ab0(local_24);
      pCVar1 = local_24;
      if ((char)uVar4 != '\0') {
        local_24 = (LPCSTR)0x47ec92;
        cVar2 = FUN_0047e8ac(pCVar1,extraout_EDX_00,extraout_ECX_00,(int)&stack0xfffffffc);
        puVar10 = puVar11;
        if (cVar2 != '\0') goto LAB_0047ed31;
      }
    }
    if (local_1c != (undefined4 *)0x0) {
      local_24 = (LPCSTR)0x47ecb9;
      FUN_004046e8((int)param_2,10,0x7fffffff,(int *)&local_38);
      FUN_004044d4((int *)&local_24,local_1c,local_38);
      puVar10 = (undefined *)0x47eccf;
      uVar4 = FUN_00408ab0(local_24);
      pCVar1 = local_24;
      if ((char)uVar4 != '\0') {
        local_24 = (LPCSTR)0x47ecdc;
        cVar2 = FUN_0047e8ac(pCVar1,extraout_EDX_01,extraout_ECX_01,(int)&stack0xfffffffc);
        puVar10 = puVar12;
        if (cVar2 != '\0') goto LAB_0047ed31;
      }
    }
  }
  FUN_00408e98(puVar10,(int *)&local_3c);
  FUN_00408258(local_3c,&local_c);
  local_24 = (LPCSTR)0x47ed02;
  cVar2 = FUN_0047e9b0((undefined4 *)local_14,extraout_EDX_02,extraout_ECX_02,(int)&stack0xfffffffc)
  ;
  uVar4 = extraout_EDX_03;
  if ((local_18 != (code *)0x0) && (cVar2 == '\0')) {
    local_24 = (LPCSTR)0x47ed18;
    puVar11 = &stack0xfffffffc;
    cVar2 = FUN_0047e9b0((undefined4 *)local_18,extraout_EDX_03,puVar6,(int)&stack0xfffffffc);
    puVar6 = puVar11;
    uVar4 = extraout_EDX_04;
  }
  if ((local_1c != (undefined4 *)0x0) && (cVar2 == '\0')) {
    local_24 = (LPCSTR)0x47ed2e;
    FUN_0047e9b0(local_1c,uVar4,puVar6,(int)&stack0xfffffffc);
  }
LAB_0047ed31:
  *in_FS_OFFSET = (int)local_1c;
  local_14 = FUN_0047ed53;
  local_18 = (code *)0x47ed4b;
  FUN_004041ec((int *)&local_3c,0xd);
  return;
}



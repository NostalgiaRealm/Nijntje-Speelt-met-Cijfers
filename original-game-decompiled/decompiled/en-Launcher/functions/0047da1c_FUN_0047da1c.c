
/* ==== FUN_0047da1c @ 0047da1c ==== 
 * signature: undefined __register FUN_0047da1c(void)
 * body: 0047da1c-0047db17
 */

void FUN_0047da1c(void)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  LPCSTR lpRootPathName;
  UINT UVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar5;
  undefined4 extraout_ECX_01;
  undefined1 *puVar6;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar7;
  undefined4 extraout_EDX_01;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar8;
  undefined1 *in_stack_00000004;
  undefined1 *puVar9;
  undefined4 uStack_40;
  code *pcStack_3c;
  uint **ppuVar10;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 *local_1c;
  undefined *local_18;
  uint *local_14;
  undefined4 uStack_10;
  undefined *local_c;
  undefined4 *local_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  local_c = (undefined *)0x0;
  uStack_10 = 0;
  local_14 = (uint *)0x0;
  local_18 = (undefined *)0x0;
  local_1c = (undefined4 *)0x0;
  uVar8 = 1;
  pcStack_30 = thunk_FUN_00403bcc;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  FUN_004750dc((char *)0xb,&local_8);
  ppuVar10 = &local_14;
  pcStack_3c = (code *)0x47da4e;
  iVar3 = FUN_00404488((int)local_8);
  pcStack_3c = (code *)0x47da5d;
  FUN_004046e8((int)local_8,iVar3,1,(int *)ppuVar10);
  FUN_004045d4(local_14,(uint *)&DAT_0047db9c);
  uVar5 = extraout_ECX;
  if (!(bool)uVar8) {
    FUN_00404490((int *)&local_8,(undefined4 *)&DAT_0047db9c);
    uVar5 = extraout_ECX_00;
  }
  pcStack_3c = (code *)0x47da88;
  puVar6 = in_stack_00000004;
  cVar2 = FUN_0047d810(local_8,(int *)&local_c,uVar5,(int)in_stack_00000004);
  uVar5 = uStack_10;
  uStack_10 = CONCAT13(cVar2,(uint3)uStack_10);
  uVar7 = extraout_EDX;
  if (cVar2 == '\0') {
    uStack_10._0_2_ = (undefined2)uVar5;
    uStack_10._0_3_ = CONCAT12(0x41,(undefined2)uStack_10);
    uStack_10 = (uint)(uint3)uStack_10;
    uStack_40 = extraout_EDX;
    do {
      pcStack_3c = thunk_FUN_00403918;
      uVar5 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_40;
      uVar1 = (uint)uStack_40 >> 8;
      uStack_40 = uVar5;
      puVar6 = &stack0xfffffffc;
      FUN_004043b0((int *)&local_18,CONCAT31((int3)uVar1,uStack_10._2_1_));
      FUN_00404490((int *)&local_18,(undefined4 *)&DAT_0047dba8);
      lpRootPathName = FUN_00404688(local_18);
      UVar4 = GetDriveTypeA(lpRootPathName);
      if (UVar4 == 3) {
        puVar9 = in_stack_00000004;
        FUN_004043b0((int *)&local_1c,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),uStack_10._2_1_));
        FUN_00404490((int *)&local_1c,(undefined4 *)&DAT_0047dba8);
        cVar2 = FUN_0047d810(local_1c,(int *)&local_c,extraout_ECX_01,(int)puVar9);
        uStack_10 = CONCAT13(cVar2,(uint3)uStack_10);
        if (cVar2 != '\0') {
          *in_FS_OFFSET = uStack_40;
          uVar7 = uStack_40;
          break;
        }
      }
      *in_FS_OFFSET = uStack_40;
      cVar2 = uStack_10._2_1_ + '\x01';
      uStack_10._0_3_ = CONCAT12(cVar2,(undefined2)uStack_10);
      uVar7 = uStack_40;
    } while (cVar2 != '[');
  }
  if (uStack_10._3_1_ == '\0') {
    pcStack_3c = (code *)0x47db5a;
    FUN_0047d41c();
  }
  else {
    pcStack_3c = (code *)0x47db41;
    puVar9 = in_stack_00000004;
    FUN_0047d680((int)local_c,uVar7,puVar6,(int)in_stack_00000004);
    pcStack_3c = (code *)0x47db4e;
    FUN_0047dec4(local_c,extraout_EDX_01,puVar9,(int)in_stack_00000004);
  }
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_0047db8a;
  pcStack_30 = (code *)0x47db75;
  FUN_004041ec((int *)&local_1c,3);
  pcStack_30 = (code *)0x47db82;
  FUN_004041ec((int *)&local_c,2);
  return;
}



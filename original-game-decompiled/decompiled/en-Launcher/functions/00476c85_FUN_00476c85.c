
/* ==== FUN_00476c85 @ 00476c85 ==== 
 * signature: undefined __register FUN_00476c85(undefined4 param_1, undefined4 param_2)
 * body: 00476c85-00476c87
 */

void FUN_00476c85(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 extraout_ECX;
  int extraout_EDX;
  undefined *unaff_EBX;
  uint *in_FS_OFFSET;
  code *pcStack_4c;
  code *pcStack_48;
  undefined1 *puStack_44;
  uint uStack_40;
  code *pcStack_3c;
  uint uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  char *pcStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 *puStack_c;
  undefined4 uStack_8;
  
  iVar4 = 5;
  do {
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  LOCK();
  UNLOCK();
  puStack_c = (undefined4 *)0x0;
  pcStack_20 = (code *)0x476cac;
  uStack_8 = param_2;
  FUN_00404678(0);
  pcStack_24 = thunk_FUN_00403bcc;
  pcStack_28 = (char *)*in_FS_OFFSET;
  *in_FS_OFFSET = (uint)&pcStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  if (puStack_c == (undefined4 *)0x0) {
    puStack_2c = (undefined1 *)0x476ccf;
    pcStack_20 = (code *)&stack0xfffffffc;
    FUN_004568c8(*(undefined4 *)PTR_DAT_00483a70,(int *)&pcStack_28);
    puStack_2c = (undefined1 *)0x476cda;
    FUN_00408e04(pcStack_28,(int *)&pcStack_24);
    puStack_2c = (undefined1 *)0x476cea;
    FUN_004044d4((int *)&puStack_c,(undefined4 *)pcStack_24,(undefined4 *)&DAT_00476e54);
  }
  puStack_2c = (undefined1 *)0x476cfa;
  FUN_004044d4((int *)&stack0xffffffec,puStack_c,(undefined4 *)"DiscID.txt");
  pcStack_30 = thunk_FUN_00403918;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = (uint)&uStack_34;
  puStack_2c = &stack0xfffffffc;
  uVar1 = FUN_00408ab0(unaff_EBX);
  if ((char)uVar1 != '\0') {
    pcStack_3c = (code *)0x476d2d;
    piVar2 = FUN_00419b04((int *)&PTR_FUN_00415c88,'\x01',unaff_EBX,0x20);
    pcStack_3c = thunk_FUN_00403bcc;
    uStack_40 = *in_FS_OFFSET;
    *in_FS_OFFSET = (uint)&uStack_40;
    puStack_44 = (undefined1 *)0x476d4c;
    pcStack_20 = (code *)FUN_00419ee0((int *)&PTR_FUN_00415df4,'\x01',(undefined4 *)0x0);
    pcStack_48 = thunk_FUN_00403bcc;
    pcStack_4c = (code *)*in_FS_OFFSET;
    *in_FS_OFFSET = (uint)&pcStack_4c;
    puStack_44 = &stack0xfffffffc;
    uVar3 = (**(code **)*piVar2)();
    FUN_004198ec((int *)pcStack_20,piVar2,extraout_ECX,uVar3,extraout_EDX);
    FUN_00404260((int *)&stack0xffffffe8,*(int *)((int)pcStack_20 + 4));
    *in_FS_OFFSET = uVar3;
    pcStack_4c = FUN_00476d9c;
    FUN_00403478((int *)pcStack_20);
    return;
  }
  *in_FS_OFFSET = uStack_34;
  *in_FS_OFFSET = (uint)pcStack_28;
  pcStack_20 = FUN_00476e3f;
  pcStack_24 = (code *)0x476e22;
  FUN_004041ec((int *)&pcStack_30,4);
  pcStack_24 = (code *)0x476e2f;
  FUN_004041ec((int *)&stack0xffffffe8,2);
  pcStack_24 = (code *)0x476e37;
  FUN_004041c8((int *)&puStack_c);
  return;
}



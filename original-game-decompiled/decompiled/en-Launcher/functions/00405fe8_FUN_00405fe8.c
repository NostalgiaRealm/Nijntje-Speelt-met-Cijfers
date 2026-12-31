
/* ==== FUN_00405fe8 @ 00405fe8 ==== 
 * signature: undefined __register FUN_00405fe8(undefined * param_1, BSTR * param_2)
 * body: 00405fe8-0040607e
 */

void FUN_00405fe8(undefined *param_1,BSTR *param_2)

{
  UINT UVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  OLECHAR *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (OLECHAR *)0x0;
  pcStack_18 = thunk_FUN_00403bcc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_004048d4(param_2);
  if (param_1 != (undefined *)0x0) {
    UVar1 = FUN_00404488((int)param_1);
    FUN_00404b1c((int *)&local_8,UVar1);
    uVar2 = FUN_00404488((int)param_1);
    uVar3 = FUN_00404a40((int)local_8);
    puVar4 = FUN_00404688(param_1);
    puVar5 = FUN_00404a30((undefined *)local_8);
    iVar6 = FUN_00405e04((int)puVar5,uVar3 + 1,(int)puVar4,uVar2);
    if (iVar6 < 1) {
      FUN_004048d4(&local_8);
    }
    else {
      FUN_00404b1c((int *)&local_8,iVar6 - 1);
    }
    FUN_00404910(param_2,local_8);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00406086;
  pcStack_18 = (code *)0x40607e;
  FUN_004048d4(&local_8);
  return;
}



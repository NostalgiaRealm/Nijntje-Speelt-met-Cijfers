
/* ==== FUN_00405f39 @ 00405f39 ==== 
 * signature: undefined __register FUN_00405f39(int * param_1, int * param_2)
 * body: 00405f39-00405f3b
 */

void FUN_00405f39(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 *in_FS_OFFSET;
  bool bVar5;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *puStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_00403bcc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_004041c8(param_2);
  bVar5 = true;
  FUN_00404a4c(param_1,(int *)0x0);
  if (!bVar5) {
    uVar1 = FUN_00404a40((int)param_1);
    FUN_00404814((int *)&puStack_8,uVar1 * 3);
    uVar1 = FUN_00404a40((int)param_1);
    iVar2 = FUN_00404488((int)puStack_8);
    puVar3 = FUN_00404a30((undefined *)param_1);
    puVar4 = FUN_00404688((undefined *)puStack_8);
    iVar2 = FUN_00405d28((int)puVar4,iVar2 + 1,(int)puVar3,uVar1);
    if (iVar2 < 1) {
      FUN_004041c8((int *)&puStack_8);
    }
    else {
      FUN_00404814((int *)&puStack_8,iVar2 - 1);
    }
    FUN_0040421c(param_2,puStack_8);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00405fe2;
  pcStack_18 = (code *)0x405fda;
  FUN_004041c8((int *)&puStack_8);
  return;
}



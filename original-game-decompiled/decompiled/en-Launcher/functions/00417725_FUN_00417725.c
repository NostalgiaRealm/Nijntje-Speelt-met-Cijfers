
/* ==== FUN_00417725 @ 00417725 ==== 
 * signature: undefined __register FUN_00417725(undefined * * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00417725-00417727
 */

void FUN_00417725(undefined **param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined **ppuVar1;
  int iVar2;
  HMODULE pHVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined *puVar4;
  undefined4 uStack_11c;
  code *pcStack_118;
  code *pcStack_114;
  byte abStack_108 [256];
  undefined *puStack_8;
  
  pcStack_114 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined *)0x0;
  pcStack_118 = thunk_FUN_00403bcc;
  uStack_11c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_11c;
  if ((param_1 != &PTR_FUN_00416328) && (param_1 != *(undefined ***)(param_4 + -8))) {
    iVar2 = param_4;
    ppuVar1 = (undefined **)FUN_00403404((int)param_1);
    FUN_00417728(ppuVar1,extraout_EDX,extraout_ECX,iVar2);
    FUN_004033c8((int)param_1,abStack_108);
    FUN_0040442c((int *)&puStack_8,abStack_108);
    puVar4 = puStack_8;
    iVar2 = FUN_004055f8(param_1);
    pHVar3 = (HMODULE)FUN_00405648(iVar2);
    FUN_004175c0(puVar4,pHVar3,(undefined4 *)(param_4 + -4));
  }
  *in_FS_OFFSET = uStack_11c;
  pcStack_114 = FUN_004177c5;
  pcStack_118 = (code *)0x4177bd;
  FUN_004041c8((int *)&puStack_8);
  return;
}



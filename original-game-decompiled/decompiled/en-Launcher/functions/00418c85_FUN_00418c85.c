
/* ==== FUN_00418c85 @ 00418c85 ==== 
 * signature: undefined __register FUN_00418c85(int * param_1, int param_2)
 * body: 00418c85-00418c87
 */

void FUN_00418c85(int *param_1,int param_2)

{
  bool bVar1;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint uVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  int iStack_10;
  int iStack_c;
  int *piStack_8;
  
  puStack_14 = &stack0xfffffffc;
  iStack_10 = 0;
  pcStack_18 = thunk_FUN_00403bcc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_20 = (code *)0x418caf;
  iStack_c = param_2;
  piStack_8 = param_1;
  FUN_0041b970(param_2,param_2,0);
  pcStack_20 = (code *)0x418cb7;
  FUN_00418460(piStack_8);
  pcStack_24 = thunk_FUN_00403bcc;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  (**(code **)(*piStack_8 + 0x44))();
  uVar2 = extraout_ECX;
  uVar3 = extraout_EDX;
  while( true ) {
    bVar1 = FUN_0041aa0c(iStack_c,uVar3,uVar2);
    if (bVar1) break;
    FUN_0041c610(iStack_c,&iStack_10);
    (**(code **)(*piStack_8 + 0x38))(piStack_8,iStack_10);
    uVar2 = extraout_ECX_00;
    uVar3 = extraout_EDX_00;
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00418d0e;
  pcStack_24 = (code *)0x418d06;
  FUN_0041851c(piStack_8);
  return;
}



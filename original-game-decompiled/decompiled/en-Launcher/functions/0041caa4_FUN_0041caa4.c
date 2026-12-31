
/* ==== FUN_0041caa4 @ 0041caa4 ==== 
 * signature: undefined __register FUN_0041caa4(int * param_1, undefined4 param_2)
 * body: 0041caa4-0041cb3b
 */

void FUN_0041caa4(int *param_1,undefined4 param_2)

{
  code *pcVar1;
  bool bVar2;
  uint uVar3;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint extraout_ECX_03;
  uint extraout_ECX_04;
  uint extraout_ECX_05;
  uint extraout_ECX_06;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 uVar4;
  undefined4 extraout_EDX_04;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  int local_14 [2];
  undefined1 local_c [7];
  undefined1 local_5;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  uVar3 = 0;
  local_14[0] = 0;
  local_14[1] = 0;
  pcStack_24 = thunk_FUN_00403bcc;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcVar1 = (code *)&stack0xfffffffc;
  if ((char)param_2 != '\0') {
    (**(code **)(*param_1 + 0x24))(param_1,&local_5,local_c);
    FUN_0041c5d4((int)param_1,local_14 + 1,extraout_ECX);
    FUN_0041c5d4((int)param_1,local_14,extraout_ECX_00);
    uVar3 = extraout_ECX_01;
    param_2 = extraout_EDX;
    pcVar1 = pcStack_20;
  }
  while( true ) {
    pcStack_20 = pcVar1;
    bVar2 = FUN_0041aa0c((int)param_1,param_2,uVar3);
    if (bVar2) break;
    FUN_0041ca5c((int)param_1,extraout_EDX_01,extraout_ECX_03);
    uVar3 = extraout_ECX_02;
    param_2 = extraout_EDX_00;
    pcVar1 = pcStack_20;
  }
  FUN_0041b978((int)param_1,extraout_EDX_01,extraout_ECX_03);
  uVar3 = extraout_ECX_04;
  uVar4 = extraout_EDX_02;
  while( true ) {
    bVar2 = FUN_0041aa0c((int)param_1,uVar4,uVar3);
    if (bVar2) break;
    FUN_0041caa4(param_1,CONCAT31((int3)((uint)extraout_EDX_04 >> 8),1));
    uVar3 = extraout_ECX_05;
    uVar4 = extraout_EDX_03;
  }
  FUN_0041b978((int)param_1,extraout_EDX_04,extraout_ECX_06);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0041cb43;
  pcStack_24 = (code *)0x41cb3b;
  FUN_004041ec(local_14,2);
  return;
}



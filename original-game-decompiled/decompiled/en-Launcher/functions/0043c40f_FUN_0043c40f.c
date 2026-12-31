
/* ==== FUN_0043c40f @ 0043c40f ==== 
 * signature: undefined4 __register FUN_0043c40f(int * param_1, int param_2, undefined4 param_3)
 * body: 0043c40f-0043c40f
 */

undefined4 FUN_0043c40f(int *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  undefined4 unaff_EBX;
  undefined4 uVar4;
  undefined4 uStack_14;
  
  uVar4 = CONCAT31((int3)((uint)unaff_EBX >> 8),1);
  uStack_14 = param_3;
  piVar1 = FUN_0044d56c(param_1);
  uVar3 = extraout_ECX;
  if ((((piVar1 != (int *)0x0) && (param_1 != piVar1)) && (*(char *)((int)piVar1 + 0x22d) != '\0'))
     && (uVar2 = FUN_0043c410(piVar1,param_2,extraout_ECX), uVar3 = extraout_ECX_00,
        (char)uVar2 != '\0')) {
    return uVar4;
  }
  if ((*(byte *)((int)param_1 + 0x51) & 0x10) == 0) {
    uStack_14 = CONCAT31(uStack_14._1_3_,*(undefined1 *)(param_2 + 4));
    FUN_00403674(param_1,&uStack_14,uVar3);
    *(ushort *)(param_2 + 4) = (ushort)(byte)uStack_14;
    if (*(char *)(param_2 + 4) == '\0') {
      return uVar4;
    }
  }
  return 0;
}



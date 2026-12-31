
/* ==== FUN_004434b6 @ 004434b6 ==== 
 * signature: undefined4 __register FUN_004434b6(int * param_1)
 * body: 004434b6-00443517
 */

undefined4 FUN_004434b6(int *param_1)

{
  undefined4 uVar1;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint uVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  
  if ((param_1[0x17] == 0) || (*(char *)(param_1[0x17] + 0x58) == '\0')) {
    (**(code **)(*param_1 + 0x44))();
    uVar2 = extraout_ECX;
    uVar1 = extraout_EDX;
    if (((*(char *)((int)param_1 + 0x6a) != '\0') && (*(char *)((int)param_1 + 0x95) != '\0')) &&
       ((*(char *)((int)param_1 + 0x69) == '\0' ||
        ((*(char *)((int)param_1 + 0x69) != '\0' && (param_1[0x1b] == 0)))))) {
      FUN_00443084(param_1,CONCAT31((int3)((uint)extraout_EDX >> 8),
                                    *(undefined1 *)((int)param_1 + 0x69)) ^ 1);
      uVar2 = extraout_ECX_00;
      uVar1 = extraout_EDX_00;
    }
    if ((*(char *)((int)param_1 + 0x6a) != '\0') &&
       (uVar1 = FUN_004429e4((int)param_1,uVar1,uVar2), (char)uVar1 != '\0')) {
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return 0;
}



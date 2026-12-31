
/* ==== FUN_00402b6c @ 00402b6c ==== 
 * signature: int __register FUN_00402b6c(undefined * param_1, undefined * param_2, undefined4 param_3)
 * body: 00402b6c-00402bb0
 */

int FUN_00402b6c(undefined *param_1,undefined *param_2,undefined4 param_3)

{
  ushort uVar1;
  int iVar2;
  
  if ((short)(*(short *)(param_1 + 4) + 0x284f) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = CONCAT22((short)((uint)param_3 >> 0x10),*(short *)(param_1 + 4) + 0x284f) + -1;
    uVar1 = (ushort)iVar2;
    if (uVar1 < 2) {
      iVar2 = (*(code *)param_2)(param_1,param_2,CONCAT22((short)((uint)iVar2 >> 0x10),uVar1 - 2));
    }
    else if ((param_1 == &DAT_0048421c) || (param_1 == &DAT_004843e8)) {
      iVar2 = 0;
    }
    else {
      iVar2 = 0x67;
    }
  }
  if (iVar2 != 0) {
    FUN_00402864(iVar2);
  }
  return iVar2;
}



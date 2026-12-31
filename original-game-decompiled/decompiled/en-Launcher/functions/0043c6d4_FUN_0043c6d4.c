
/* ==== FUN_0043c6d4 @ 0043c6d4 ==== 
 * signature: uint __register FUN_0043c6d4(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0043c6d4-0043c728
 */

uint FUN_0043c6d4(int *param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  uVar2 = FUN_00435f0c(param_1,param_2,param_3);
  if (*(char *)((int)param_1 + 0x57) != '\0') {
    iVar3 = FUN_0043a13c((int)param_1);
    iVar3 = iVar3 + -1;
    if (-1 < iVar3) {
      do {
        if ((byte)((byte)param_2 & (byte)uVar2) != 0) {
          return uVar2;
        }
        piVar4 = (int *)FUN_0043a100((int)param_1,iVar3);
        bVar1 = FUN_00403674(piVar4,CONCAT31((int3)((uint)extraout_EDX >> 8),(byte)param_2),
                             extraout_ECX);
        uVar2 = CONCAT31((int3)(uVar2 >> 8),(byte)uVar2 | bVar1);
        iVar3 = iVar3 + -1;
      } while (iVar3 != -1);
    }
  }
  return uVar2;
}



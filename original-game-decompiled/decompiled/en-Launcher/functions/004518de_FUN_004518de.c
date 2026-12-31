
/* ==== FUN_004518de @ 004518de ==== 
 * signature: uint __register FUN_004518de(int * param_1, byte param_2)
 * body: 004518de-0045197d
 */

uint FUN_004518de(int *param_1,byte param_2)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar5;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 uVar6;
  uint uVar7;
  int iStack_18;
  
  uVar7 = 0;
  piVar2 = FUN_0045025c((int)param_1);
  if (piVar2 != (int *)0x0) {
    uVar7 = FUN_00403674(piVar2,CONCAT31((int3)((uint)extraout_EDX >> 8),param_2),extraout_ECX);
  }
  iVar3 = FUN_00450290((int)param_1);
  uVar5 = extraout_ECX_00;
  uVar6 = extraout_EDX_00;
  if (-1 < iVar3 + -1) {
    iStack_18 = 0;
    do {
      if ((param_2 & (byte)uVar7) != 0) {
        return uVar7;
      }
      piVar4 = (int *)FUN_004502dc((int)param_1,iStack_18);
      uVar5 = extraout_ECX_01;
      uVar6 = extraout_EDX_01;
      if (piVar4 != piVar2) {
        bVar1 = FUN_00403674(piVar4,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),param_2),
                             extraout_ECX_01);
        uVar7 = CONCAT31((int3)(uVar7 >> 8),(byte)uVar7 | bVar1);
        uVar5 = extraout_ECX_02;
        uVar6 = extraout_EDX_02;
      }
      iStack_18 = iStack_18 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if ((param_2 & (byte)uVar7) == 0) {
    uVar7 = FUN_0043c6d4(param_1,CONCAT31((int3)((uint)uVar6 >> 8),param_2),uVar5);
  }
  return uVar7;
}




/* ==== FUN_004219f8 @ 004219f8 ==== 
 * signature: undefined __register FUN_004219f8(int * param_1, byte param_2)
 * body: 004219f8-00421a67
 */

void FUN_004219f8(int *param_1,byte param_2)

{
  int *piVar1;
  byte bVar2;
  
  bVar2 = ~*(byte *)(param_1 + 2) & param_2;
  if (bVar2 != 0) {
    if ((bVar2 & 1) != 0) {
      (**(code **)(*param_1 + 0x14))();
      if (param_1[1] == 0) {
        piVar1 = FUN_0040c13c((int *)&DAT_0041560c,'\x01',(undefined4 *)PTR_PTR_0048392c);
        FUN_00403c04((int)piVar1);
      }
    }
    if ((bVar2 & 2) != 0) {
      FUN_00421a94((int)param_1);
    }
    if ((bVar2 & 4) != 0) {
      FUN_00421ac0((int)param_1);
    }
    if ((bVar2 & 8) != 0) {
      FUN_00421af0((int)param_1);
    }
    *(byte *)(param_1 + 2) = bVar2 | *(byte *)(param_1 + 2);
  }
  return;
}




/* ==== FUN_00442ca8 @ 00442ca8 ==== 
 * signature: undefined __register FUN_00442ca8(int param_1)
 * body: 00442ca8-00442d0d
 */

void FUN_00442ca8(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (*(short *)(param_1 + 0x42) != 0) {
    (**(code **)(param_1 + 0x40))(*(undefined4 *)(param_1 + 0x44),param_1);
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0x30) + 8);
  if (-1 < iVar3 + -1) {
    iVar4 = 0;
    do {
      (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 0x30) + 4) + iVar4 * 4) + 0x30))();
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if ((*(byte *)(param_1 + 0x1c) & 0x10) != 0) {
    piVar1 = *(int **)(param_1 + 4);
    uVar2 = FUN_00403604(piVar1,(int)&PTR_FUN_0044bf80);
    if (((char)uVar2 != '\0') && (piVar1[0x94] != 0)) {
      (**(code **)(*(int *)piVar1[0x94] + 0xc))();
    }
  }
  return;
}



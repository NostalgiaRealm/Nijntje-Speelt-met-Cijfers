
/* ==== FUN_00480320 @ 00480320 ==== 
 * signature: int * __register FUN_00480320(int param_1, int param_2, int param_3)
 * body: 00480320-0048038e
 */

int * FUN_00480320(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  piVar6 = (int *)0x0;
  iVar1 = *(int *)(param_1 + 0x308);
  iVar5 = 0;
  while( true ) {
    if (piVar6 != (int *)0x0) {
      return piVar6;
    }
    iVar4 = (**(code **)(**(int **)(iVar1 + 0x24) + 0x14))();
    if (iVar4 <= iVar5) break;
    piVar2 = *(int **)(iVar1 + 0x24);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(piVar2,iVar5);
    uVar3 = FUN_00403604(piVar2,(int)FUN_00476200);
    if ((((char)uVar3 != '\0') && (piVar2[2] == param_2)) && (piVar2[1] == param_3)) {
      piVar6 = piVar2;
    }
    iVar5 = iVar5 + 1;
  }
  return (int *)0x0;
}



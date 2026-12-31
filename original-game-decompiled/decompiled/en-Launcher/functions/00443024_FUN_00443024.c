
/* ==== FUN_00443024 @ 00443024 ==== 
 * signature: undefined __register FUN_00443024(int * param_1, uint * param_2)
 * body: 00443024-00443082
 */

void FUN_00443024(int *param_1,uint *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 in_ZF;
  
  FUN_004045d4(param_2,(uint *)param_1[0x19]);
  if (!(bool)in_ZF) {
    iVar2 = *(int *)(param_1[0x14] + 8);
    if (-1 < iVar2 + -1) {
      iVar3 = 0;
      do {
        piVar1 = (int *)FUN_00403628(*(int **)(*(int *)(param_1[0x14] + 4) + iVar3 * 4),
                                     (int)FUN_004427f4);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x4c))(piVar1,param_2);
        }
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    FUN_0040421c(param_1 + 0x19,param_2);
    (**(code **)(*param_1 + 0x30))();
  }
  return;
}



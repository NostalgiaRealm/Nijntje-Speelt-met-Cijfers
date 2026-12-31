
/* ==== FUN_00443201 @ 00443201 ==== 
 * signature: undefined __register FUN_00443201(int * param_1, uint * param_2)
 * body: 00443201-00443203
 */

void FUN_00443201(int *param_1,uint *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 in_ZF;
  
  FUN_004045d4(param_2,(uint *)param_1[0x1e]);
  if (!(bool)in_ZF) {
    iVar4 = *(int *)(param_1[0x14] + 8);
    if (-1 < iVar4 + -1) {
      iVar3 = 0;
      do {
        piVar1 = (int *)FUN_00417a10((undefined4 *)param_1[0x14],iVar3);
        uVar2 = FUN_00403604(piVar1,(int)FUN_004427f4);
        if ((char)uVar2 != '\0') {
          piVar1 = (int *)FUN_00417a10((undefined4 *)param_1[0x14],iVar3);
          (**(code **)(*piVar1 + 0x60))(piVar1,param_2);
        }
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    FUN_0040421c(param_1 + 0x1e,param_2);
    (**(code **)(*param_1 + 0x30))();
  }
  return;
}




/* ==== FUN_00438988 @ 00438988 ==== 
 * signature: int * __register FUN_00438988(int * param_1, int * param_2)
 * body: 00438988-00438a0a
 */

int * FUN_00438988(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  iVar1 = *param_2;
  iVar2 = param_2[1];
  iVar3 = param_2[2];
  iVar4 = param_2[3];
  piVar7 = (int *)0x0;
  iVar5 = (**(code **)(*param_1 + 0x58))();
  if (iVar5 != 0) {
    iVar5 = (**(code **)(*param_1 + 0x58))();
    iVar6 = FUN_004033c0(param_1);
    if (iVar5 != iVar6) {
      iVar5 = (**(code **)(*param_1 + 0x58))();
      piVar7 = (int *)(**(code **)(iVar5 + 0x2c))(iVar5,1,*(undefined4 *)PTR_DAT_00483a70);
      FUN_004363d4(piVar7,iVar2);
      FUN_004363b0(piVar7,iVar1);
      FUN_0043665c(piVar7,iVar3 - iVar1);
      FUN_004366a0(piVar7,iVar4 - iVar2);
    }
  }
  return piVar7;
}



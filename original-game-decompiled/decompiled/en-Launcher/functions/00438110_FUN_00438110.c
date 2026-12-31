
/* ==== FUN_00438110 @ 00438110 ==== 
 * signature: undefined __register FUN_00438110(undefined4 param_1, int * param_2)
 * body: 00438110-00438149
 */

void FUN_00438110(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  pcVar3 = FUN_004380c0;
  pcVar2 = FUN_004380d4;
  uVar4 = param_1;
  uVar1 = FUN_004380e0();
  (**(code **)(*param_2 + 4))(param_2,"IsControl",uVar1,pcVar2,param_1,pcVar3,uVar4);
  return;
}



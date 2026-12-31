
/* ==== FUN_0043a74c @ 0043a74c ==== 
 * signature: undefined __register FUN_0043a74c(undefined4 param_1, int * param_2)
 * body: 0043a74c-0043a790
 */

void FUN_0043a74c(undefined4 param_1,int *param_2)

{
  undefined1 uVar1;
  code *pcVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  FUN_00438110(param_1,param_2);
  pcVar3 = FUN_0043a5d4;
  pcVar2 = FUN_0043a60c;
  uVar4 = param_1;
  uVar1 = FUN_0043a674();
  (**(code **)(*param_2 + 4))(param_2,"DesignSize",uVar1,pcVar2,param_1,pcVar3,uVar4);
  return;
}



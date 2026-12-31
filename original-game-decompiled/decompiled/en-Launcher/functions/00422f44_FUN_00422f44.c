
/* ==== FUN_00422f44 @ 00422f44 ==== 
 * signature: undefined __register FUN_00422f44(int * param_1, int * param_2)
 * body: 00422f44-00422f7f
 */

void FUN_00422f44(int *param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  
  uVar3 = *(undefined4 *)(*param_1 + 0x30);
  uVar2 = *(undefined4 *)(*param_1 + 0x44);
  piVar4 = param_1;
  uVar1 = FUN_00422eec();
  (**(code **)(*param_2 + 8))(param_2,&DAT_00422f88,uVar1,uVar2,param_1,uVar3,piVar4);
  return;
}



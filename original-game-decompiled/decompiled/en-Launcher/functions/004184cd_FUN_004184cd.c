
/* ==== FUN_004184cd @ 004184cd ==== 
 * signature: undefined __register FUN_004184cd(undefined4 param_1, int * param_2)
 * body: 004184cd-004184cf
 */

void FUN_004184cd(undefined4 param_1,int *param_2)

{
  byte bVar1;
  code *pcVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  pcVar3 = FUN_00418c88;
  pcVar2 = FUN_00418f38;
  uVar4 = param_1;
  bVar1 = FUN_00418478();
  (**(code **)(*param_2 + 4))(param_2,"Strings",bVar1,pcVar2,param_1,pcVar3,uVar4);
  return;
}



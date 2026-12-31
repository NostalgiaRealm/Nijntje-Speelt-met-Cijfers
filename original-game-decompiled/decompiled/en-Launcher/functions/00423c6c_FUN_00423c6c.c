
/* ==== FUN_00423c6c @ 00423c6c ==== 
 * signature: undefined __register FUN_00423c6c(undefined4 param_1, int * param_2)
 * body: 00423c6c-00423ca5
 */

void FUN_00423c6c(undefined4 param_1,int *param_2)

{
  bool bVar1;
  code *pcVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  pcVar3 = FUN_00423a7c;
  pcVar2 = FUN_00423b94;
  uVar4 = param_1;
  bVar1 = FUN_00423bf0();
  (**(code **)(*param_2 + 8))(param_2,&DAT_00423cb0,bVar1,pcVar2,param_1,pcVar3,uVar4);
  return;
}



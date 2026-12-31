
/* ==== FUN_0042380c @ 0042380c ==== 
 * signature: undefined __register FUN_0042380c(int * param_1, int param_2)
 * body: 0042380c-0042386d
 */

void FUN_0042380c(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  
  piVar1 = (int *)param_1[3];
  uVar2 = FUN_00403604(piVar1,param_2);
  if ((char)uVar2 == '\0') {
    FUN_00403478(piVar1);
    param_1[3] = 0;
    iVar3 = (**(code **)(param_2 + 0x48))(param_2,1);
    param_1[3] = iVar3;
    *(int **)(iVar3 + 0x14) = param_1;
    uVar2 = FUN_0040368c(param_1,CONCAT22(extraout_var,0xfffd));
    *(undefined4 *)(iVar3 + 0x10) = uVar2;
    *(int **)(iVar3 + 0x1c) = param_1;
    uVar2 = FUN_0040368c(param_1,CONCAT22(extraout_var_00,0xfffc));
    *(undefined4 *)(iVar3 + 0x18) = uVar2;
    FUN_00403674(param_1,param_1,extraout_ECX);
  }
  return;
}



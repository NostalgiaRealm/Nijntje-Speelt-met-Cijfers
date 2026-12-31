
/* ==== FUN_00425f8c @ 00425f8c ==== 
 * signature: uint __register FUN_00425f8c(int * param_1)
 * body: 00425f8c-00425fd0
 */

uint FUN_00425f8c(int *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  if (param_1[0xd] == 0x20000000) {
    uVar1 = FUN_00425e70((int)param_1);
    if ((char)uVar1 == '\0') {
      iVar3 = (**(code **)(*param_1 + 0x20))();
      piVar4 = (int *)FUN_00425db4(param_1,extraout_EDX,extraout_ECX);
      uVar2 = FUN_004218b0(piVar4,0,iVar3 + -1);
    }
    else {
      uVar2 = 0xffffff;
    }
  }
  else {
    uVar2 = FUN_004204d0(param_1[0xd]);
  }
  return uVar2 | 0x2000000;
}



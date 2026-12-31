
/* ==== FUN_0043c965 @ 0043c965 ==== 
 * signature: undefined __register FUN_0043c965(int * param_1)
 * body: 0043c965-0043c967
 */

void FUN_0043c965(int *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar3;
  undefined4 uVar4;
  
  FUN_004387ec(param_1);
  bVar1 = FUN_0043d6e4((int)param_1);
  uVar3 = extraout_var;
  if (bVar1) {
    uVar4 = 0;
    uVar2 = FUN_004209a4(param_1[0x1a]);
    FUN_00437dd8((int)param_1,0x30,uVar2,uVar4);
    uVar3 = extraout_var_00;
  }
  FUN_0043a19c((int)param_1,CONCAT22(uVar3,0xb008));
  return;
}



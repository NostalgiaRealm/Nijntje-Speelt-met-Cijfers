
/* ==== FUN_004445d0 @ 004445d0 ==== 
 * signature: undefined __register FUN_004445d0(int * param_1, int * param_2)
 * body: 004445d0-00444616
 */

void FUN_004445d0(int *param_1,int *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  
  FUN_0041d8ec((int)param_1,param_2);
  uVar3 = *(undefined4 *)(*param_1 + 0x38);
  uVar2 = *(undefined4 *)(*param_1 + 0x3c);
  piVar4 = param_1;
  bVar1 = FUN_00444574();
  (**(code **)(*param_2 + 8))(param_2,"Bitmap",bVar1,uVar2,param_1,uVar3,piVar4);
  return;
}



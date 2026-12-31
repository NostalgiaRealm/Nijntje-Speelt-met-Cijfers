
/* ==== FUN_004237d8 @ 004237d8 ==== 
 * signature: undefined __register FUN_004237d8(int * param_1, int * param_2)
 * body: 004237d8-0042380b
 */

void FUN_004237d8(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004033c0(param_2);
  uVar2 = FUN_00403604((int *)param_1[3],iVar1);
  if ((char)uVar2 != '\0') {
    (**(code **)(*param_2 + 8))(param_2,param_1[3]);
    return;
  }
  FUN_00418098(param_1,param_2);
  return;
}



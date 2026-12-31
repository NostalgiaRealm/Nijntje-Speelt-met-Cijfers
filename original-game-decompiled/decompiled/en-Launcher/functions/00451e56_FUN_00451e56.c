
/* ==== FUN_00451e56 @ 00451e56 ==== 
 * signature: undefined __register FUN_00451e56(int * param_1, int param_2)
 * body: 00451e56-00451e83
 */

void FUN_00451e56(int *param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = (**(code **)(*param_1 + 0xe4))();
  if (cVar1 != '\0') {
    cVar1 = FUN_0040d778();
    if (cVar1 != '\0') {
      uVar2 = 1;
      goto LAB_00451e7b;
    }
  }
  uVar2 = 0;
LAB_00451e7b:
  *(undefined4 *)(param_2 + 0xc) = uVar2;
  return;
}



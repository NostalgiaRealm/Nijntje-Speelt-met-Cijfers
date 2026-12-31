
/* ==== FUN_00443a68 @ 00443a68 ==== 
 * signature: undefined __register FUN_00443a68(int param_1, int * param_2, int * param_3)
 * body: 00443a68-00443ab8
 */

void FUN_00443a68(int param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  
  FUN_004442f8(param_1,param_2);
  if (param_2 == (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x50) + 100))();
  }
  else {
    uVar1 = FUN_00425e20((int)param_2);
    if ((char)uVar1 == '\x01') {
      (**(code **)(*param_2 + 100))();
    }
    else {
      (**(code **)(*param_3 + 8))(param_3,param_2);
      (**(code **)(*param_3 + 0x6c))(param_3,1);
      (**(code **)(*param_3 + 100))();
    }
  }
  return;
}




/* ==== FUN_0044f8f0 @ 0044f8f0 ==== 
 * signature: undefined __register FUN_0044f8f0(int param_1, int param_2, char * param_3, char * param_4)
 * body: 0044f8f0-0044f92d
 */

void FUN_0044f8f0(int param_1,int param_2,char *param_3,char *param_4)

{
  FUN_0041d9e4(param_1,param_2,param_3,param_4);
  if (*(int *)(param_1 + 0x250) != 0) {
    (**(code **)(**(int **)(param_1 + 0x250) + 0x2c))
              (*(int **)(param_1 + 0x250),param_2,param_3,param_4);
  }
  return;
}



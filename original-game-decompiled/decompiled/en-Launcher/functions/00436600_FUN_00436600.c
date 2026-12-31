
/* ==== FUN_00436600 @ 00436600 ==== 
 * signature: undefined __register FUN_00436600(int * param_1, int * param_2)
 * body: 00436600-00436629
 */

void FUN_00436600(int *param_1,int *param_2)

{
  (**(code **)(*param_1 + 0x84))
            (param_1,*param_2,param_2[1],param_2[3] - param_2[1],param_2[2] - *param_2);
  return;
}



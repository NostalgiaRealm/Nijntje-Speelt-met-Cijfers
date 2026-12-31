
/* ==== FUN_00473940 @ 00473940 ==== 
 * signature: undefined __register FUN_00473940(int param_1, int param_2, char param_3)
 * body: 00473940-00473966
 */

void FUN_00473940(int param_1,int param_2,char param_3)

{
  FUN_0041d890(param_1,param_2,param_3);
  if ((param_2 == *(int *)(param_1 + 0x34)) && (param_3 == '\x01')) {
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  return;
}



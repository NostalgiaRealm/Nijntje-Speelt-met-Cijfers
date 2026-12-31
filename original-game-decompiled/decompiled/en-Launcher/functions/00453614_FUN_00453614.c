
/* ==== FUN_00453614 @ 00453614 ==== 
 * signature: undefined __register FUN_00453614(int * param_1, int param_2)
 * body: 00453614-00453627
 */

void FUN_00453614(int *param_1,int param_2)

{
  if (param_2 != param_1[0xbb]) {
    param_1[0xbb] = param_2;
    FUN_00453514(param_1);
  }
  return;
}



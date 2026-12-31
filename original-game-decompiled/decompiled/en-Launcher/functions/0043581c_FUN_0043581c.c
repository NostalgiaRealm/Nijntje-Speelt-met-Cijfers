
/* ==== FUN_0043581c @ 0043581c ==== 
 * signature: undefined __register FUN_0043581c(int * param_1, int param_2)
 * body: 0043581c-00435833
 */

void FUN_0043581c(int *param_1,int param_2)

{
  if (param_2 != param_1[0x16]) {
    FUN_004357e8(param_1);
    param_1[0x16] = param_2;
  }
  return;
}



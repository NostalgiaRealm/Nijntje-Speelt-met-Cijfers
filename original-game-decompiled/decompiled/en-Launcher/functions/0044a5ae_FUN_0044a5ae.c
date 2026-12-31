
/* ==== FUN_0044a5ae @ 0044a5ae ==== 
 * signature: undefined __register FUN_0044a5ae(int * param_1, undefined4 param_2, DWORD param_3)
 * body: 0044a5ae-0044a5bd
 */

void FUN_0044a5ae(int *param_1,undefined4 param_2,DWORD param_3)

{
  if ((char)param_2 != *(char *)((int)param_1 + 0x41)) {
    *(char *)((int)param_1 + 0x41) = (char)param_2;
    FUN_0044a5c0(param_1,param_2,param_3);
  }
  return;
}



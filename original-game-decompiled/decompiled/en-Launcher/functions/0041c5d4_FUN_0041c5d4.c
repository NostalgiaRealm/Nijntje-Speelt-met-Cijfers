
/* ==== FUN_0041c5d4 @ 0041c5d4 ==== 
 * signature: undefined __register FUN_0041c5d4(int param_1, int * param_2, uint param_3)
 * body: 0041c5d4-0041c60f
 */

void FUN_0041c5d4(int param_1,int *param_2,uint param_3)

{
  undefined4 *puVar1;
  uint local_c;
  
  local_c = param_3;
  FUN_0041ad74(param_1,&local_c,1);
  FUN_004042b8(param_2,(undefined4 *)0x0,local_c & 0xff);
  puVar1 = (undefined4 *)thunk_FUN_00404694(param_2);
  FUN_0041ad74(param_1,puVar1,local_c & 0xff);
  return;
}



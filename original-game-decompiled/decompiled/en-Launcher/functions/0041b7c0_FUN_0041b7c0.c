
/* ==== FUN_0041b7c0 @ 0041b7c0 ==== 
 * signature: undefined __register FUN_0041b7c0(int param_1, int * param_2, uint param_3)
 * body: 0041b7c0-0041b7e6;0041b80d-0041b880
 */

void FUN_0041b7c0(int param_1,int *param_2,uint param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint local_c;
  
  local_c = param_3;
  uVar1 = FUN_0041c7b0(param_1,param_2,param_3);
  switch(uVar1 & 0x7f) {
  case 0:
    FUN_0040421c(param_2,(undefined4 *)&DAT_0041b8b8);
    break;
  default:
    FUN_0041a84c();
    break;
  case 7:
    FUN_0041ad74(param_1,&local_c,1);
    FUN_004042b8(param_2,(undefined4 *)0x0,local_c & 0xff);
    puVar2 = (undefined4 *)thunk_FUN_00404694(param_2);
    FUN_0041ad74(param_1,puVar2,local_c & 0xff);
    break;
  case 8:
    FUN_0040421c(param_2,(undefined4 *)"False");
    break;
  case 9:
    FUN_0040421c(param_2,(undefined4 *)&DAT_0041b89c);
    break;
  case 0xd:
    FUN_0040421c(param_2,(undefined4 *)&DAT_0041b8ac);
  }
  return;
}



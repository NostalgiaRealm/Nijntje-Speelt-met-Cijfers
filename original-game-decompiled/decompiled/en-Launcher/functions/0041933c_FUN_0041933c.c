
/* ==== FUN_0041933c @ 0041933c ==== 
 * signature: undefined4 __register FUN_0041933c(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0041933c-00419376
 */

undefined4 FUN_0041933c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 local_c;
  
  local_c = param_3;
  if ((char)param_1[7] == '\0') {
    local_c = FUN_004188dc(param_1,param_2);
  }
  else {
    cVar1 = (**(code **)(*param_1 + 0x8c))(param_1,param_2,&local_c);
    if (cVar1 == '\0') {
      local_c = 0xffffffff;
    }
  }
  return local_c;
}



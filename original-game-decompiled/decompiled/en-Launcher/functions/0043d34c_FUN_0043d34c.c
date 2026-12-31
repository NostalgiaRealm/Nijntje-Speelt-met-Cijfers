
/* ==== FUN_0043d34c @ 0043d34c ==== 
 * signature: undefined1 __register FUN_0043d34c(int * param_1)
 * body: 0043d34c-0043d388
 */

undefined1 FUN_0043d34c(int *param_1)

{
  char cVar1;
  int *piVar2;
  undefined1 local_c;
  
  local_c = 0;
  piVar2 = FUN_0044d56c(param_1);
  if (piVar2 != (int *)0x0) {
    for (; piVar2 != param_1; param_1 = (int *)param_1[0xc]) {
      if (*(char *)((int)param_1 + 0x57) == '\0') {
        return 0;
      }
      cVar1 = (**(code **)(*param_1 + 0x50))();
      if (cVar1 == '\0') {
        return 0;
      }
    }
    local_c = 1;
  }
  return local_c;
}



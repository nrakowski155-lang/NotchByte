// rea decompile_all
// name: FUN_10030ae64
// address: 0x10030ae64
// body: available
// range: 0x10030ae64-0x10030b05b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10030b058 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_10030ae64(undefined8 *param_1,undefined8 param_2,long param_3,int param_4,undefined8 param_5,
             undefined8 param_6)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined1 auStack_340 [216];
  undefined1 auStack_268 [216];
  undefined1 auStack_190 [72];
  undefined1 auStack_148 [216];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar5 = *param_1;
  puVar4 = param_1;
  FUN_100309a14();
  if (puVar4 == (undefined8 *)0x0) {
LAB_10030b000:
    FUN_100309ae4(puVar4,FUN_10030d2cc,FUN_10030f28c);
    puVar4 = (undefined8 *)0x0;
  }
  else {
    for (; param_3 != 0; param_3 = param_3 + -1) {
      puVar1 = (undefined8 *)0x158;
      FUN_1002fc430();
      if ((puVar1 == (undefined8 *)0x0) ||
         (puVar2 = puVar4, FUN_100309f78(puVar4,puVar1), puVar2 == (undefined8 *)0x0)) {
        FUN_10030f28c(puVar1);
        goto LAB_10030b000;
      }
      FUN_1002ec448(puVar1,0x40);
      if (param_4 == 0) {
        puVar1[9] = puVar1[1];
        puVar1[8] = *puVar1;
        puVar1[0xb] = puVar1[3];
        puVar1[10] = puVar1[2];
        puVar1[0xd] = puVar1[5];
        puVar1[0xc] = puVar1[4];
        puVar1[0xf] = puVar1[7];
        puVar1[0xe] = puVar1[6];
      }
      else {
        FUN_1002f1c30(auStack_148);
        FUN_1002f1e58(auStack_148,puVar1,0x40);
        FUN_1002f1e58(auStack_148,param_5,param_6);
        FUN_1002f1f50(puVar1 + 8,auStack_148);
      }
      uVar3 = uVar5;
      FUN_1002e3a04(uVar5,puVar1 + 0x10,&DAT_10066a848);
      if ((int)uVar3 == 0) goto LAB_10030b000;
      FUN_1002e3dbc(uVar5,auStack_190,puVar1 + 0x10);
      FUN_1002e3ce4(uVar5,puVar1 + 0x10,puVar1 + 0x10);
      FUN_1002e3ce4(uVar5,auStack_190,auStack_190);
      uVar3 = uVar5;
      (*(code *)param_1[0x478])(uVar5,auStack_268,puVar1 + 8);
      if (((((int)uVar3 == 0) ||
           (uVar3 = uVar5, FUN_1002dab18(uVar5,auStack_340,auStack_268,auStack_190), (int)uVar3 == 0
           )) || (uVar3 = uVar5, FUN_1002d9b48(uVar5,puVar1 + 0x19,auStack_340), (int)uVar3 == 0))
         || (uVar3 = param_2,
            FUN_10030d0bc(param_2,uVar5,puVar1 + 0x19,-(*(byte *)(param_1 + 0x47c) & 1)),
            (int)uVar3 == 0)) goto LAB_10030b000;
    }
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return puVar4;
}


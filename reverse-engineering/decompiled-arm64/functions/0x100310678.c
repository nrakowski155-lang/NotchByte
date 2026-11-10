// rea decompile_all
// name: FUN_100310678
// address: 0x100310678
// body: available
// range: 0x100310678-0x100310867 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100310864 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_100310678(undefined8 *param_1,undefined8 param_2,long param_3,int param_4,undefined8 param_5,
             undefined8 param_6)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined1 auStack_340 [216];
  undefined1 auStack_268 [216];
  undefined1 auStack_190 [72];
  undefined1 auStack_148 [216];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  puVar1 = param_1;
  (*(code *)*param_1)();
  puVar5 = puVar1;
  FUN_100309a14();
  if (puVar5 == (undefined8 *)0x0) {
LAB_10031080c:
    FUN_100309ae4(puVar5,FUN_100311c14,FUN_10030f28c);
    puVar5 = (undefined8 *)0x0;
  }
  else {
    for (; param_3 != 0; param_3 = param_3 + -1) {
      puVar2 = (undefined8 *)0x158;
      FUN_1002fc430();
      if ((puVar2 == (undefined8 *)0x0) ||
         (puVar3 = puVar5, FUN_100309f78(puVar5,puVar2), puVar3 == (undefined8 *)0x0)) {
        FUN_10030f28c(puVar2);
        goto LAB_10031080c;
      }
      FUN_1002ec448(puVar2,0x40);
      if (param_4 == 0) {
        puVar2[9] = puVar2[1];
        puVar2[8] = *puVar2;
        puVar2[0xb] = puVar2[3];
        puVar2[10] = puVar2[2];
        puVar2[0xd] = puVar2[5];
        puVar2[0xc] = puVar2[4];
        puVar2[0xf] = puVar2[7];
        puVar2[0xe] = puVar2[6];
      }
      else {
        FUN_1002f1c30(auStack_148);
        FUN_1002f1e58(auStack_148,puVar2,0x40);
        FUN_1002f1e58(auStack_148,param_5,param_6);
        FUN_1002f1f50(puVar2 + 8,auStack_148);
      }
      puVar3 = puVar1;
      FUN_1002e3a04(puVar1,auStack_190,&DAT_10066a95c);
      if ((int)puVar3 == 0) goto LAB_10031080c;
      FUN_1002e3dbc(puVar1,puVar2 + 0x10,auStack_190);
      FUN_1002e3ce4(puVar1,auStack_190,auStack_190);
      FUN_1002e3ce4(puVar1,puVar2 + 0x10,puVar2 + 0x10);
      puVar3 = puVar1;
      (*(code *)param_1[1])(puVar1,auStack_268,puVar2 + 8);
      if (((((int)puVar3 == 0) ||
           (puVar3 = puVar1, FUN_1002dab18(puVar1,auStack_340,auStack_268,auStack_190),
           (int)puVar3 == 0)) ||
          (puVar3 = puVar1, FUN_1002d9b48(puVar1,puVar2 + 0x19,auStack_340), (int)puVar3 == 0)) ||
         (uVar4 = param_2, FUN_100311aa4(param_2,puVar1,puVar2 + 0x19), (int)uVar4 == 0))
      goto LAB_10031080c;
    }
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return puVar5;
}


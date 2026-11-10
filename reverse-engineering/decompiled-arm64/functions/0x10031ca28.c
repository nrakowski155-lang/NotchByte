// rea decompile_all
// name: FUN_10031ca28
// address: 0x10031ca28
// body: available
// range: 0x10031ca28-0x10031cb3b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10031cb2c to 0x10031c990 FUN_10031c990 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10031ca28(undefined8 *param_1,int param_2,undefined4 *param_3,int *param_4)

{
  bool bVar1;
  int iVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  
  if (param_1 != (undefined8 *)0x0) {
    if (param_4 == (int *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *param_4 + 1;
    }
    puVar6 = (undefined8 *)(ulong)(uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU));
    puVar7 = param_1;
    FUN_100309a1c();
    if (puVar6 < puVar7) {
      puVar7 = (undefined8 *)0x0;
      do {
        puVar3 = param_1;
        FUN_100309a68(param_1,puVar6);
        iVar2 = (int)*puVar3;
        FUN_1002fcd80();
        if (iVar2 == param_2) {
          if (param_4 != (int *)0x0) {
            *param_4 = (int)puVar6;
            goto LAB_10031cb04;
          }
          bVar1 = puVar7 != (undefined8 *)0x0;
          puVar7 = puVar3;
          if (bVar1) {
            if (param_3 == (undefined4 *)0x0) {
              return (undefined8 *)0x0;
            }
            uVar5 = 0xfffffffe;
            goto LAB_10031cae0;
          }
        }
        puVar6 = (undefined8 *)((long)puVar6 + 1);
        puVar3 = param_1;
        FUN_100309a1c();
      } while (puVar6 < puVar3);
      puVar3 = puVar7;
      if (puVar7 != (undefined8 *)0x0) {
LAB_10031cb04:
        if (param_3 != (undefined4 *)0x0) {
          puVar6 = puVar3;
          FUN_100323ce0();
          *param_3 = (int)puVar6;
        }
        FUN_10031c990(puVar3);
        return puVar3;
      }
    }
  }
  if (param_4 != (int *)0x0) {
    *param_4 = -1;
  }
  if (param_3 != (undefined4 *)0x0) {
    uVar5 = 0xffffffff;
LAB_10031cae0:
    *param_3 = uVar5;
  }
  return (undefined8 *)0x0;
}


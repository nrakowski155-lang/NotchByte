// rea decompile_all
// name: FUN_1003221dc
// address: 0x1003221dc
// body: available
// range: 0x1003221dc-0x1003222f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1003221dc(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  code *pcVar5;
  undefined4 *puVar6;
  ulong uVar7;
  undefined4 local_50 [4];
  
  param_1 = (undefined8 *)*param_1;
  FUN_10030a388(param_1 + 1);
  puVar6 = (undefined4 *)*param_1;
  puVar1 = puVar6;
  FUN_100322740(puVar6,param_2,param_3,0);
  if ((int)puVar1 == -1) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    FUN_100309a68(puVar6,(long)(int)puVar1);
  }
  FUN_10030a3c0(param_1 + 1);
  if (((int)param_2 == 2) || (puVar1 = puVar6, puVar6 == (undefined4 *)0x0)) {
    lVar2 = param_1[0x1a];
    FUN_100309a1c();
    if (lVar2 != 0) {
      uVar7 = 0;
      do {
        plVar3 = (long *)param_1[0x1a];
        FUN_100309a68(plVar3,uVar7);
        if (((*plVar3 != 0) && (pcVar5 = *(code **)(*plVar3 + 0x18), pcVar5 != (code *)0x0)) &&
           ((*pcVar5)(), puVar1 = local_50, 0 < (int)plVar3)) goto LAB_1003222c0;
        uVar7 = uVar7 + 1;
        uVar4 = param_1[0x1a];
        FUN_100309a1c();
      } while (uVar7 < uVar4);
    }
    puVar1 = puVar6;
    if (puVar6 == (undefined4 *)0x0) {
      return 0;
    }
  }
LAB_1003222c0:
  *param_4 = *puVar1;
  *(undefined8 *)(param_4 + 2) = *(undefined8 *)(puVar1 + 2);
  FUN_1003222f4(param_4);
  return 1;
}


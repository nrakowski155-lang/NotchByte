// rea decompile_all
// name: FUN_100541eac
// address: 0x100541eac
// body: available
// range: 0x100541eac-0x100541f2b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100541eac(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  uVar8 = param_2[2];
  uVar3 = *(undefined1 *)(param_2 + 3);
  uVar6 = *param_1;
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  uVar9 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = uVar9;
  param_1[2] = uVar8;
  uVar4 = *(undefined1 *)(param_1 + 3);
  *(undefined1 *)(param_1 + 3) = uVar3;
  FUN_100528584(uVar6,uVar1,uVar2,uVar4);
  iVar5 = *(int *)(param_3 + 0x14);
  puVar7 = &DAT_100780870;
  FUN_1001be828();
  (**(code **)(*(long *)(puVar7 + -8) + 0x28))
            ((long)param_1 + (long)iVar5,(long)param_2 + (long)iVar5,puVar7);
  return param_1;
}


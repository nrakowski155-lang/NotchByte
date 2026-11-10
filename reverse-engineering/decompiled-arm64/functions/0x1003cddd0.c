// rea decompile_all
// name: FUN_1003cddd0
// address: 0x1003cddd0
// body: available
// range: 0x1003cddd0-0x1003cde5f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003cddd0(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined2 local_40;
  undefined8 local_28;
  
  if ((*(byte *)((long)param_1 + 0x41) & 1) != 0) {
    local_28 = *param_1;
    _swift_bridgeObjectRetain();
    FUN_1003ce114(&local_28);
    uVar1 = local_28;
    uStack_58 = param_1[5];
    local_60 = param_1[4];
    uStack_48 = param_1[7];
    uStack_50 = param_1[6];
    local_40 = *(undefined2 *)(param_1 + 8);
    uStack_78 = param_1[1];
    local_80 = *param_1;
    uStack_68 = param_1[3];
    uStack_70 = param_1[2];
    FUN_10033c8e8(&local_80,FUN_10033b8f4);
    *param_1 = uVar1;
    *(undefined1 *)((long)param_1 + 0x41) = 1;
  }
  return;
}


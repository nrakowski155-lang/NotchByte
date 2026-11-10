// rea decompile_all
// name: FUN_10016dd74
// address: 0x10016dd74
// body: available
// range: 0x10016dd74-0x10016ddeb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10016dd74(ulong *param_1)

{
  ulong uVar1;
  ContiguousArray CVar2;
  ulong uVar3;
  long local_40;
  undefined8 uStack_38;
  
  CVar2.unknown = (undefined *)&local_40;
  uVar3 = *param_1;
  uVar1 = uVar3;
  _swift_isUniquelyReferenced_nonNull_native();
  *param_1 = uVar3;
  if ((uVar1 & 1) == 0) {
    FUN_100174510();
    *param_1 = uVar3;
  }
  uStack_38 = *(undefined8 *)(uVar3 + 0x10);
  local_40 = uVar3 + 0x20;
  FUN_10016ddec();
  Swift::ContiguousArray::__endMutation(CVar2);
  return;
}


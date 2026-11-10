// rea decompile_all
// name: FUN_1002eac60
// address: 0x1002eac60
// body: available
// range: 0x1002eac60-0x1002eacb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002eac60(ulong *param_1)

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  bool bVar4;
  bool bVar5;
  ulong in_x12;
  ulong in_x13;
  ulong in_x14;
  ulong in_x15;
  ulong in_x16;
  ulong in_x17;
  
  bVar4 = CARRY8(in_x15,in_x12) || CARRY8(in_x15 + in_x12,(ulong)(in_x14 != 0));
  bVar1 = CARRY8(in_x16,(ulong)bVar4);
  bVar5 = (in_x14 & 1) != 0;
  uVar2 = in_x17;
  if (bVar5) {
    uVar2 = in_x17 + in_x13 + (ulong)bVar1;
    in_x16 = in_x16 + bVar4;
    in_x15 = in_x15 + in_x12 + (ulong)(in_x14 != 0);
    in_x14 = in_x14 - 1;
  }
  uVar3 = 0;
  if (bVar5) {
    uVar3 = (ulong)(CARRY8(in_x17,in_x13) || CARRY8(in_x17 + in_x13,(ulong)bVar1));
  }
  *param_1 = in_x14 >> 1 | in_x15 << 0x3f;
  param_1[1] = in_x15 >> 1 | in_x16 << 0x3f;
  param_1[2] = in_x16 >> 1 | uVar2 << 0x3f;
  param_1[3] = uVar2 >> 1 | uVar3 << 0x3f;
  return;
}


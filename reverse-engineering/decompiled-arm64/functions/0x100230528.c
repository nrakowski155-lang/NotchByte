// rea decompile_all
// name: FUN_100230528
// address: 0x100230528
// body: available
// range: 0x100230528-0x10023057f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_100230528(uint param_1)

{
  bool bVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  float2 fVar5;
  
  fVar5 = FLOAT_UNKNOWN / (float2)param_1;
  uVar4 = (uint)(ushort)fVar5;
  uVar3 = (ushort)fVar5 >> 10 & 0x1f;
  uVar2 = param_1 >> 10 & 0x1f;
  bVar1 = ((uVar3 == 0x1f || uVar3 == 0) && uVar2 != 0x1f) && (uVar2 != 0 || (param_1 & 0x3ff) != 0)
  ;
  if (bVar1) {
    uVar4 = 0;
  }
  return uVar4 | (uint)bVar1 << 0x10;
}


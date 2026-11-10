// rea decompile_all
// name: FUN_1002ded78
// address: 0x1002ded78
// body: available
// range: 0x1002ded78-0x1002dee07 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002ded78(ulong *param_1,long *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  bool bVar6;
  
  uVar4 = param_2[1];
  uVar5 = param_2[3];
  uVar2 = ((param_2[2] & uVar5 & (uVar4 | 0xffffffffff)) + 1 |
          (long)(*param_2 + (uVar4 & 0xffffffffff) + -1) >> 0x3f) & 0xffffffffffffff;
  bVar6 = uVar2 != 0;
  uVar1 = 0;
  if (bVar6) {
    uVar1 = param_2[2];
  }
  uVar3 = 0xffffffffff;
  if (bVar6) {
    uVar3 = 0xffffffffffffffff;
  }
  uVar2 = (*param_2 - (uVar5 >> 0x38)) + ((long)(uVar2 - 1) >> 0x3f);
  uVar4 = (uVar3 & uVar4 + ((uVar5 >> 0x38) << 0x28)) + ((long)uVar2 >> 0x3f);
  uVar1 = uVar1 + ((long)uVar4 >> 0x38);
  uVar3 = 0;
  if (bVar6) {
    uVar3 = uVar5 & 0xffffffffffffff;
  }
  uVar3 = uVar3 + ((long)uVar1 >> 0x38);
  *param_1 = uVar2 + ((uVar2 >> 0x3f) << 0x38) | uVar4 << 0x38;
  param_1[1] = uVar4 >> 8 & 0xffffffffffff | uVar1 << 0x30;
  param_1[2] = uVar1 >> 0x10 & 0xffffffffff | uVar3 << 0x28;
  param_1[3] = uVar3 >> 0x18;
  return;
}


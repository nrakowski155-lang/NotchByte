// rea decompile_all
// name: FUN_100490a24
// address: 0x100490a24
// body: available
// range: 0x100490a24-0x100490b17 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_100490a24(ulong param_1,undefined *param_2)

{
  Hasher HVar1;
  ulong uVar2;
  Hasher HVar3;
  uint uVar4;
  ulong uVar5;
  
  uVar4 = 0;
  if (*(long *)(param_2 + 0x10) == 0) goto LAB_100490b10;
  HVar3.unknown = param_2;
  Swift::Hasher::init(*(__int64 *)(param_2 + 0x28));
  HVar1.unknown = (undefined *)(param_1 & 1);
  Swift::Hasher::_combine((__uint64)HVar1.unknown,HVar3);
  uVar2 = Swift::Hasher::_finalize(HVar1);
  uVar5 = -1L << ((ulong)(byte)param_2[0x20] & 0x3f);
  uVar2 = uVar2 & (uVar5 ^ 0xffffffffffffffff);
  if ((*(ulong *)(param_2 + (uVar2 >> 3 & 0xffffffffffffff8) + 0x38) >> (uVar2 & 0x3f) & 1) != 0) {
    if ((uint)*(byte *)(*(long *)(param_2 + 0x30) + uVar2) == ((uint)param_1 & 1)) {
      uVar4 = 1;
      goto LAB_100490b10;
    }
    uVar5 = ~uVar5;
    uVar2 = uVar2 + 1 & uVar5;
    if ((*(ulong *)(param_2 + (uVar2 >> 3 & 0xffffffffffffff8) + 0x38) >> (uVar2 & 0x3f) & 1) != 0)
    {
      do {
        uVar4 = (uint)*(byte *)(*(long *)(param_2 + 0x30) + uVar2) ^ (uint)param_1;
        if ((uVar4 & 1) == 0) break;
        uVar2 = uVar2 + 1 & uVar5;
      } while ((*(ulong *)(param_2 + (uVar2 >> 3 & 0xffffffffffffff8) + 0x38) >> (uVar2 & 0x3f) & 1)
               != 0);
      uVar4 = uVar4 ^ 1;
      goto LAB_100490b10;
    }
  }
  uVar4 = 0;
LAB_100490b10:
  return uVar4 & 1;
}


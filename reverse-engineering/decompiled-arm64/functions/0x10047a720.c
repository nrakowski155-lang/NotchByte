// rea decompile_all
// name: FUN_10047a720
// address: 0x10047a720
// body: available
// range: 0x10047a720-0x10047a7db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_10047a720(long *param_1,long *param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  code *pcVar5;
  
  lVar3 = *(long *)(param_3 + 0x10);
  lVar2 = *(long *)(lVar3 + -8);
  uVar4 = (ulong)*(uint *)(lVar2 + 0x50) & 0xff;
  if (((uint)uVar4 < 8 && (*(uint *)(lVar2 + 0x50) & 0x100000) == 0) &&
      0xffffffffffffffe6 < (-uVar4 - 0x11 | uVar4) - *(long *)(lVar2 + 0x40)) {
    lVar1 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = lVar1;
    pcVar5 = *(code **)(lVar2 + 0x10);
    _swift_retain();
    (*pcVar5)((long)param_1 + uVar4 + 0x10 & (uVar4 ^ 0xffffffffffffffff),
              (long)param_2 + uVar4 + 0x10 & (uVar4 ^ 0xffffffffffffffff),lVar3);
  }
  else {
    lVar2 = *param_2;
    *param_1 = lVar2;
    param_1 = (long *)(lVar2 + ((ulong)((uint)uVar4 & 0xf8 ^ 0x1f8) & uVar4 + 0x10));
    _swift_retain();
  }
  return param_1;
}


// rea decompile_all
// name: FUN_1004ea8e4
// address: 0x1004ea8e4
// body: available
// range: 0x1004ea8e4-0x1004ea9a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1004ea8e4(long *param_1,long *param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  Calendar CVar3;
  long lVar4;
  ulong uVar5;
  
  uVar1 = *(uint *)(*(long *)(param_3 + -8) + 0x50);
  if ((uVar1 >> 0x11 & 1) == 0) {
    *(char *)param_1 = (char)*param_2;
    param_1[1] = param_2[1];
    *(short *)(param_1 + 2) = (short)param_2[2];
    param_1[3] = param_2[3];
    *(char *)(param_1 + 4) = (char)param_2[4];
    param_1[5] = param_2[5];
    *(char *)(param_1 + 6) = (char)param_2[6];
    param_1[7] = param_2[7];
    *(char *)(param_1 + 8) = (char)param_2[8];
    iVar2 = *(int *)(param_3 + 0x28);
    CVar3 = Foundation::Calendar::typeMetadataAccessor();
    (**(code **)(*(long *)(CVar3.unknown + -8) + 0x10))
              ((undefined1 *)((long)param_1 + (long)iVar2),
               (undefined1 *)((long)param_2 + (long)iVar2),CVar3.unknown);
  }
  else {
    lVar4 = *param_2;
    *param_1 = lVar4;
    uVar5 = (ulong)uVar1 & 0xff;
    param_1 = (long *)(lVar4 + (uVar5 + 0x10 & (uVar5 ^ 0xffffffffffffffff)));
    _swift_retain();
  }
  return param_1;
}


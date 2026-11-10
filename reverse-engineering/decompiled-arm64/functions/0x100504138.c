// rea decompile_all
// name: FUN_100504138
// address: 0x100504138
// body: available
// range: 0x100504138-0x1005041cb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_100504138(long *param_1,long *param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 auStack_60 [24];
  undefined1 auStack_48 [24];
  
  lVar2 = *param_1;
  lVar4 = *param_2;
  _swift_beginAccess(lVar2 + 0x10,auStack_48,0,0);
  uVar3 = *(undefined8 *)(lVar2 + 0x10);
  _swift_beginAccess(lVar4 + 0x10,auStack_60,0,0);
  uVar5 = *(undefined8 *)(lVar4 + 0x10);
  _swift_bridgeObjectRetain(uVar3);
  _swift_bridgeObjectRetain(uVar5);
  uVar1 = uVar3;
  FUN_100506648(uVar3,uVar5);
  _swift_bridgeObjectRelease(uVar3);
  _swift_bridgeObjectRelease(uVar5);
  return (uint)uVar1 & 1;
}


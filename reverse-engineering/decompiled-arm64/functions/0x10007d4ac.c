// rea decompile_all
// name: FUN_10007d4ac
// address: 0x10007d4ac
// body: available
// range: 0x10007d4ac-0x10007d58f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10007d58c to 0x10059d624 _swift_deallocObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10007d4ac(void)

{
  undefined8 *puVar1;
  long lVar2;
  UUID UVar3;
  undefined *puVar4;
  long unaff_x20;
  ulong uVar5;
  
  lVar2 = 0;
  FUN_10007c7a8();
  uVar5 = (ulong)*(byte *)(*(long *)(lVar2 + -8) + 0x50);
  puVar1 = (undefined8 *)(unaff_x20 + (uVar5 + 0x10 & (uVar5 ^ 0xffffffffffffffff)));
  _swift_release(*puVar1);
  _swift_release(puVar1[1]);
  FUN_1000153a4(puVar1[2],puVar1[3],puVar1[4],puVar1[5],puVar1[6],*(undefined1 *)(puVar1 + 7),
                *(undefined1 *)((long)puVar1 + 0x39));
  _swift_release(puVar1[8]);
  _swift_bridgeObjectRelease(puVar1[0xb]);
  _swift_release(puVar1[0xc]);
  _swift_bridgeObjectRelease(puVar1[0xe]);
  _swift_release(puVar1[0xf]);
  lVar2 = (long)puVar1 + (long)*(int *)(lVar2 + 0x28);
  UVar3 = Foundation::UUID::typeMetadataAccessor();
  (**(code **)(*(long *)(UVar3.unknown + -8) + 8))(lVar2,UVar3.unknown);
  puVar4 = &DAT_100761bb8;
  FUN_1000025c4();
  _swift_release(*(undefined8 *)(lVar2 + *(int *)(puVar4 + 0x1c)));
  _swift_deallocObject();
  return;
}


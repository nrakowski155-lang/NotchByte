// rea decompile_all
// name: FUN_10013e128
// address: 0x10013e128
// body: available
// range: 0x10013e128-0x10013e277 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10013e274 to 0x10059d624 _swift_deallocObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10013e128(void)

{
  undefined8 *puVar1;
  byte bVar2;
  URL UVar3;
  ulong uVar4;
  long unaff_x20;
  long lVar5;
  long lVar6;
  
  UVar3 = Foundation::URL::typeMetadataAccessor();
  lVar6 = *(long *)(UVar3.unknown + -8);
  bVar2 = *(byte *)(lVar6 + 0x50);
  lVar5 = *(long *)(lVar6 + 0x40);
  if (*(long *)(unaff_x20 + 0x20) != 0) {
    _swift_bridgeObjectRelease();
    _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x20 + 0x30));
    _swift_release(*(undefined8 *)(unaff_x20 + 0x38));
    _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x20 + 0x40));
    _swift_release(*(undefined8 *)(unaff_x20 + 0x50));
  }
  uVar4 = (ulong)bVar2 + 0x58 & ((ulong)bVar2 ^ 0xffffffffffffffff);
  (**(code **)(lVar6 + 8))(unaff_x20 + uVar4,UVar3.unknown);
  puVar1 = (undefined8 *)(unaff_x20 + (lVar5 + uVar4 + 7 & 0xfffffffffffffff8));
  _swift_release(*puVar1);
  _swift_release(puVar1[1]);
  FUN_10001d6e4(puVar1[2],puVar1[3],*(undefined1 *)(puVar1 + 4));
  FUN_10002e9c0(puVar1[5],puVar1[6],puVar1[7],puVar1[8],puVar1[9],puVar1[10],puVar1[0xb],
                (ulong)*(uint6 *)(puVar1 + 0xc),*(undefined1 *)((long)puVar1 + 0x66));
  FUN_1000111f8(puVar1[0xd],puVar1[0xe],puVar1[0xf],(ulong)*(uint7 *)(puVar1 + 0x10),
                *(undefined1 *)((long)puVar1 + 0x87));
  _swift_release(puVar1[0x11]);
  FUN_1000087c0(puVar1[0x13],puVar1[0x14],*(undefined1 *)(puVar1 + 0x15));
  FUN_1000087c0(puVar1[0x16],puVar1[0x17],*(undefined1 *)(puVar1 + 0x18));
  FUN_1000087c0(puVar1[0x19],puVar1[0x1a],*(undefined1 *)(puVar1 + 0x1b));
  FUN_1000654b4(puVar1[0x1c],puVar1[0x1d],*(undefined1 *)(puVar1 + 0x1e));
  _swift_release(puVar1[0x1f]);
  _swift_deallocObject();
  return;
}


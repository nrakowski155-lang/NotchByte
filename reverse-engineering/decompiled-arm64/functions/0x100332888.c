// rea decompile_all
// name: FUN_100332888
// address: 0x100332888
// body: available
// range: 0x100332888-0x10033298b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_100332888(void)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  
  puVar5 = &DAT_100773e20;
  FUN_1001be828();
  _swift_allocObject();
  *(undefined8 *)(puVar5 + 0x18) = 6;
  *(undefined8 *)(puVar5 + 0x10) = 3;
  if (DAT_100772c88 != -1) {
    _swift_once(&DAT_100772c88,FUN_100386ff4);
  }
  uVar4 = DAT_1007835c8;
  uVar3 = DAT_1007835c0;
  uVar2 = DAT_1007835b0;
  *(undefined8 *)(puVar5 + 0x28) = DAT_1007835b8;
  *(undefined8 *)(puVar5 + 0x20) = uVar2;
  *(undefined8 *)(puVar5 + 0x38) = uVar4;
  *(undefined8 *)(puVar5 + 0x30) = uVar3;
  lVar1 = DAT_100772c90;
  _swift_unknownObjectRetain(uVar2);
  if (lVar1 != -1) {
    _swift_once(&DAT_100772c90,FUN_1003870d0);
  }
  uVar4 = DAT_1007835e8;
  uVar3 = DAT_1007835e0;
  uVar2 = DAT_1007835d0;
  *(undefined8 *)(puVar5 + 0x48) = DAT_1007835d8;
  *(undefined8 *)(puVar5 + 0x40) = uVar2;
  *(undefined8 *)(puVar5 + 0x58) = uVar4;
  *(undefined8 *)(puVar5 + 0x50) = uVar3;
  lVar1 = DAT_100772c78;
  _swift_unknownObjectRetain(uVar2);
  if (lVar1 != -1) {
    _swift_once(&DAT_100772c78,FUN_100386dbc);
  }
  uVar4 = DAT_100783588;
  uVar3 = DAT_100783580;
  uVar2 = DAT_100783570;
  *(undefined8 *)(puVar5 + 0x68) = DAT_100783578;
  *(undefined8 *)(puVar5 + 0x60) = uVar2;
  *(undefined8 *)(puVar5 + 0x78) = uVar4;
  *(undefined8 *)(puVar5 + 0x70) = uVar3;
  _swift_unknownObjectRetain(uVar2);
  return puVar5;
}


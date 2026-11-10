// rea decompile_all
// name: FUN_1001a5fe4
// address: 0x1001a5fe4
// body: available
// range: 0x1001a5fe4-0x1001a60a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ID FUN_1001a5fe4(ID param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ID IVar5;
  undefined8 *unaff_x20;
  
  IVar5 = param_1;
  FUN_1001a5848();
  _swift_getObjCClassFromMetadata();
  _objc_allocWithZone();
  IVar5 = _objc_msgSend(IVar5,"init");
  uVar3 = unaff_x20[1];
  puVar1 = (undefined8 *)(IVar5 + _TtC9NotchNook17ScrollWheelNSView::onDragChanged);
  uVar2 = *puVar1;
  uVar4 = puVar1[1];
  *puVar1 = *unaff_x20;
  puVar1[1] = uVar3;
  _swift_retain();
  FUN_100009ecc(uVar2,uVar4);
  uVar3 = unaff_x20[3];
  puVar1 = (undefined8 *)(IVar5 + _TtC9NotchNook17ScrollWheelNSView::onDragEnded);
  uVar2 = *puVar1;
  uVar4 = puVar1[1];
  *puVar1 = unaff_x20[2];
  puVar1[1] = uVar3;
  _swift_retain();
  FUN_100009ecc(uVar2,uVar4);
  _objc_msgSend(IVar5,"setTranslatesAutoresizingMaskIntoConstraints:",0);
  FUN_1001a5bf8(IVar5,unaff_x20[4],unaff_x20[5],*(undefined8 *)(param_1 + 0x10),
                *(undefined8 *)(param_1 + 0x18));
  return IVar5;
}


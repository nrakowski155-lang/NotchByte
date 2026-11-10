// rea decompile_all
// name: _TtC13FluidGradient14ResizableLayer::initWithLayer:
// address: 0x100234cac
// body: available
// range: 0x100234cac-0x100234d3f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Function Stack Size: 0x18 bytes */

ID _TtC13FluidGradient14ResizableLayer::initWithLayer_(ID param_1,SEL param_2,ID param_3)

{
  class_t *pcVar1;
  class_t *pcVar2;
  ID IVar3;
  objc_super local_50;
  undefined1 auStack_40 [24];
  Implementation local_28;
  
  _swift_unknownObjectRetain(param_3);
  Swift::__bridgeAnyObjectToAny();
  _swift_unknownObjectRelease(param_3);
  pcVar1 = (class_t *)auStack_40;
  FUN_10003655c(pcVar1,local_28);
  Swift::__bridgeAnythingToObjectiveC();
  pcVar2 = pcVar1;
  FUN_100234c8c();
  local_50.receiver = param_1;
  local_50.super_class = pcVar2;
  IVar3 = _objc_msgSendSuper2(&local_50,"initWithLayer:",pcVar1);
  _swift_unknownObjectRelease(pcVar1);
  FUN_100009f08(auStack_40);
  return IVar3;
}


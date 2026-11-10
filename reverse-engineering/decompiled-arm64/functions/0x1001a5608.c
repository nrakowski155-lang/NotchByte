// rea decompile_all
// name: _TtC9NotchNook17ScrollWheelNSView::initWithFrame:
// address: 0x1001a5608
// body: available
// range: 0x1001a5608-0x1001a56d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Function Stack Size: 0x30 bytes */

ID _TtC9NotchNook17ScrollWheelNSView::initWithFrame_(ID param_1,SEL param_2,CGRect param_3)

{
  undefined8 *puVar1;
  class_t *pcVar2;
  ID IVar3;
  objc_super local_50;
  
  puVar1 = (undefined8 *)(param_1 + onDragChanged);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1 = (undefined8 *)(param_1 + onDragEnded);
  *puVar1 = 0;
  puVar1[1] = 0;
  *(undefined8 *)(param_1 + initialScrollEvent) = 0;
  puVar1 = (undefined8 *)(param_1 + cumulativeTranslation);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1 = (undefined8 *)(param_1 + smoothedScrollDelta);
  *puVar1 = 0;
  puVar1[1] = 0;
  *(undefined8 *)(param_1 + smoothingFactor) = 0x3fd3333333333333;
  pcVar2 = (class_t *)param_1;
  FUN_1001a5848(param_1,param_2,param_3.field0_0x0.field0_0x0,param_3.field0_0x0.field1_0x8,
                param_3.field1_0x10.field0_0x0,param_3.field1_0x10.field1_0x8);
  local_50.receiver = param_1;
  local_50.super_class = pcVar2;
  IVar3 = _objc_msgSendSuper2(&local_50,"initWithFrame:");
  return IVar3;
}


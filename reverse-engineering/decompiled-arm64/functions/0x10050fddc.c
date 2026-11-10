// rea decompile_all
// name: FUN_10050fddc
// address: 0x10050fddc
// body: available
// range: 0x10050fddc-0x10050febf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10050fddc(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined *param_6,Color param_7,undefined8 param_8,
                  undefined8 param_9)

{
  int iVar1;
  Color color;
  Stop SVar2;
  Stop SVar3;
  long lVar4;
  UnitCurve UVar5;
  Color location;
  undefined8 uVar6;
  undefined8 uVar7;
  
  color.unknown = param_6;
  location.unknown = param_7.unknown;
  _swift_retain();
  uVar6 = 0;
  SVar2 = SwiftUI::Gradient::Stop::init(color,location.unknown);
  uVar7 = 0x3ff0000000000000;
  SVar3 = SwiftUI::Gradient::Stop::init(param_7,location.unknown);
  _swift_release(param_6);
  *param_1 = SVar2.unknown;
  param_1[1] = uVar6;
  param_1[2] = SVar3.unknown;
  param_1[3] = uVar7;
  param_1[4] = param_2;
  param_1[5] = param_3;
  param_1[6] = param_4;
  param_1[7] = param_5;
  lVar4 = 0;
  FUN_10050ff44();
  iVar1 = *(int *)(lVar4 + 0x20);
  UVar5 = SwiftUI::UnitCurve::typeMetadataAccessor();
  (**(code **)(*(long *)(UVar5.unknown + -8) + 0x20))
            ((long)param_1 + (long)iVar1,param_8,UVar5.unknown);
  *(undefined8 *)((long)param_1 + (long)*(int *)(lVar4 + 0x24)) = param_9;
  return;
}


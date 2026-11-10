// rea decompile_all
// name: FUN_10049b87c
// address: 0x10049b87c
// body: available
// range: 0x10049b87c-0x10049b96f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010049b92c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10049b87c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  ObservedObject<undefined> OVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  pcVar1 = FUN_10000258c;
  uVar5 = 0;
  FUN_10049c98c(FUN_10000258c,0,param_5,param_6);
  puVar2 = (undefined8 *)&DAT_1007794d0;
  FUN_1001be828();
  _swift_allocObject();
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = param_2;
  _swift_retain(param_4);
  _swift_retain(param_2);
  FUN_100499df0();
  uVar6 = *puVar2;
  puVar3 = &DAT_1007794c8;
  FUN_1001d7668(&DAT_1007794c8,&DAT_1007794d0,&TargetProtocolConformanceDescriptor_1006780a8);
  OVar4 = SwiftUI::ObservedObject::init(puVar3,uVar6,puVar3);
  _swift_release(param_2);
  _swift_release(param_4);
  *param_1 = pcVar1;
  param_1[1] = uVar5;
  param_1[2] = param_3;
  param_1[3] = param_4;
  param_1[4] = OVar4.unknown;
  param_1[5] = uVar6;
  return;
}


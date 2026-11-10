// rea decompile_all
// name: FUN_100120214
// address: 0x100120214
// body: available
// range: 0x100120214-0x100120337 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100120318 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100120214(undefined8 *param_1,VerticalAlignment param_2)

{
  int iVar1;
  VerticalAlignment VVar2;
  undefined *puVar3;
  UUID UVar4;
  undefined8 uVar5;
  undefined *puVar6;
  undefined *puVar7;
  
  VVar2 = SwiftUI::VerticalAlignment::get_center(param_2);
  *param_1 = VVar2.unknown;
  param_1[1] = 0x4028000000000000;
  *(undefined1 *)(param_1 + 2) = 0;
  puVar3 = &DAT_1007680f0;
  FUN_1000025c4();
  iVar1 = *(int *)(puVar3 + 0x2c);
  _swift_bridgeObjectRetain();
  puVar3 = &DAT_1007680f8;
  FUN_1000025c4(&DAT_1007680f8);
  UVar4 = Foundation::UUID::typeMetadataAccessor();
  uVar5 = 0;
  FUN_10012099c(0);
  puVar6 = &DAT_100768100;
  FUN_100009b40(&DAT_100768100,&DAT_1007680f8,
                PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728);
  puVar7 = &DAT_100768108;
  FUN_100002a04(&DAT_100768108,FUN_10012099c,&TargetProtocolConformanceDescriptor_10061efe4);
  FUN_100002a04(&DAT_100768110,FUN_1000d572c,&TargetProtocolConformanceDescriptor_10061a240);
  (extension_SwiftUI)::SwiftUI::ForEach::_init
            ((long)param_1 + (long)iVar1,puVar7,FUN_100120338,0,puVar3,UVar4.unknown,uVar5,puVar6,
             puVar7);
  return;
}


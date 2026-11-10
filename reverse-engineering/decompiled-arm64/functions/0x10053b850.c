// rea decompile_all
// name: FUN_10053b850
// address: 0x10053b850
// body: available
// range: 0x10053b850-0x10053b953 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010053b934 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10053b850(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  IconOnlyLabelStyle IVar5;
  IconOnlyLabelStyle IVar6;
  undefined *puVar7;
  undefined **ppuVar8;
  undefined *local_78;
  undefined *puStack_70;
  undefined *local_68;
  undefined *puStack_60;
  undefined8 local_58;
  
  local_58 = param_2;
  _swift_bridgeObjectRetain();
  puVar1 = &DAT_100780570;
  FUN_1001be828(&DAT_100780570);
  puVar2 = &DAT_100780578;
  FUN_1001be828(&DAT_100780578);
  puVar3 = &DAT_100780580;
  FUN_1001d7668(&DAT_100780580,&DAT_100780570,
                PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728);
  puVar4 = &DAT_100780518;
  FUN_1001d5f9c();
  IVar5 = SwiftUI::IconOnlyLabelStyle::typeMetadataAccessor();
  IVar6 = IVar5;
  FUN_10053bc9c();
  puVar7 = IVar6.unknown;
  FUN_10053bdc4();
  ppuVar8 = &local_78;
  local_78 = puVar4;
  puStack_70 = IVar5.unknown;
  local_68 = IVar6.unknown;
  puStack_60 = puVar7;
  _swift_getOpaqueTypeConformance
            (ppuVar8,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_labelStyle<A_where_A1:_SwiftUI_LabelStyle>(A1)__>_some>>_1007005b0
             ,1);
  FUN_10053bfe8();
  (extension_SwiftUI)::SwiftUI::ForEach::_init
            (param_1,ppuVar8,FUN_10053b954,0,puVar1,PTR___type_metadata_for_Swift_String_100701480,
             puVar2,puVar3,ppuVar8);
  return;
}


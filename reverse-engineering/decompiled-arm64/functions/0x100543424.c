// rea decompile_all
// name: FUN_100543424
// address: 0x100543424
// body: available
// range: 0x100543424-0x10054352b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010054350c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100543424(undefined8 param_1)

{
  Locale LVar1;
  Locale LVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long extraout_x8;
  long lVar6;
  undefined1 auStack_80 [16];
  
  LVar1 = Foundation::Locale::typeMetadataAccessor();
  lVar6 = *(long *)(LVar1.unknown + -8);
  LVar2 = LVar1;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  Foundation::Locale::get_current(LVar2);
  FUN_100573b7c();
  (**(code **)(lVar6 + 8))(auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),LVar1.unknown);
  puVar3 = &DAT_100780958;
  FUN_1001be828(&DAT_100780958);
  puVar4 = &DAT_100780960;
  FUN_1001d7668(&DAT_100780960,&DAT_100780958,
                PTR_SwiftUI__SwiftUI__TupleView<undefined>_>SwiftUI__View_100700e68);
  puVar5 = puVar4;
  FUN_10053be08();
  SwiftUI::CommandMenu::_init
            (param_1,puVar5,thunk_FUN_1005445a0,auStack_80,puVar3,
             PTR___type_metadata_for_Swift_String_100701480,puVar4,puVar5);
  return;
}


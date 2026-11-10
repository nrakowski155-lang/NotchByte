// rea decompile_all
// name: FUN_100067fd8
// address: 0x100067fd8
// body: available
// range: 0x100067fd8-0x10006810f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001000680f0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100067fd8(undefined8 *param_1,HorizontalAlignment param_2)

{
  int iVar1;
  HorizontalAlignment HVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  HVar2 = SwiftUI::HorizontalAlignment::get_leading(param_2);
  *param_1 = HVar2.unknown;
  param_1[1] = 0x4020000000000000;
  *(undefined1 *)(param_1 + 2) = 0;
  puVar3 = &DAT_100761858;
  FUN_1000025c4();
  iVar1 = *(int *)(puVar3 + 0x2c);
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue((State)(char)puVar3);
  puVar3 = &DAT_1006150b8;
  _swift_getKeyPath(&DAT_1006150b8);
  puVar4 = &DAT_100708600;
  _swift_allocObject(&DAT_100708600,0x50,7);
  uVar8 = *(undefined8 *)param_2.unknown;
  uVar10 = *(undefined8 *)(param_2.unknown + 0x18);
  uVar9 = *(undefined8 *)(param_2.unknown + 0x10);
  *(undefined8 *)(puVar4 + 0x18) = *(undefined8 *)(param_2.unknown + 8);
  *(undefined8 *)(puVar4 + 0x10) = uVar8;
  *(undefined8 *)(puVar4 + 0x28) = uVar10;
  *(undefined8 *)(puVar4 + 0x20) = uVar9;
  uVar8 = *(undefined8 *)(param_2.unknown + 0x20);
  uVar10 = *(undefined8 *)(param_2.unknown + 0x38);
  uVar9 = *(undefined8 *)(param_2.unknown + 0x30);
  *(undefined8 *)(puVar4 + 0x38) = *(undefined8 *)(param_2.unknown + 0x28);
  *(undefined8 *)(puVar4 + 0x30) = uVar8;
  *(undefined8 *)(puVar4 + 0x48) = uVar10;
  *(undefined8 *)(puVar4 + 0x40) = uVar9;
  FUN_10006a3cc(param_2.unknown);
  puVar5 = &DAT_100761758;
  FUN_1000025c4(&DAT_100761758);
  puVar6 = &DAT_100761860;
  FUN_1000025c4(&DAT_100761860);
  puVar7 = &DAT_100761868;
  FUN_100009b40(&DAT_100761868,&DAT_100761758,
                PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728);
  FUN_10006a65c();
  (extension_SwiftUI)::SwiftUI::ForEach::_init
            ((long)param_1 + (long)iVar1,puVar7,puVar3,FUN_10006a654,puVar4,puVar5,puVar6,puVar7,
             PTR___protocol_witness_table_for_Swift_String___Swift_Hashable_in_Swift_100701490);
  return;
}


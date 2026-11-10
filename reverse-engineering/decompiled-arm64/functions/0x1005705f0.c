// rea decompile_all
// name: FUN_1005705f0
// address: 0x1005705f0
// body: available
// range: 0x1005705f0-0x100570777 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100570758 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1005705f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 uVar2;
  Binding BVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 local_60;
  undefined8 local_58;
  
  uVar10 = param_2[3];
  uVar2 = *(undefined1 *)(param_2 + 4);
  FUN_10055a734(uVar10,uVar2);
  uVar11 = uVar10;
  FUN_100555650(uVar10,uVar2);
  FUN_1005561cc(uVar10,uVar2);
  local_58 = *param_2;
  uVar1 = param_2[1];
  BVar3.unknown = &DAT_100780fd8;
  FUN_1001be828();
  SwiftUI::Binding::get_wrappedValue(BVar3);
  FUN_10055a5a0(local_60);
  _swift_bridgeObjectRelease(uVar11);
  puVar4 = &DAT_10067f768;
  _swift_getKeyPath(&DAT_10067f768);
  puVar5 = &DAT_1007443d0;
  _swift_allocObject(&DAT_1007443d0,0x31,7);
  uVar11 = *param_2;
  uVar13 = param_2[3];
  uVar12 = param_2[2];
  *(undefined8 *)(puVar5 + 0x18) = param_2[1];
  *(undefined8 *)(puVar5 + 0x10) = uVar11;
  *(undefined8 *)(puVar5 + 0x28) = uVar13;
  *(undefined8 *)(puVar5 + 0x20) = uVar12;
  puVar5[0x30] = *(undefined1 *)(param_2 + 4);
  FUN_10055a734(uVar10,uVar2);
  FUN_100003c28(&local_58);
  _swift_retain(uVar1);
  puVar6 = &DAT_100781058;
  FUN_1001be828(&DAT_100781058);
  puVar7 = &DAT_100781000;
  FUN_1001be828(&DAT_100781000);
  puVar8 = &DAT_100781060;
  FUN_1001d7668(&DAT_100781060,&DAT_100781058,
                PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728);
  puVar9 = puVar8;
  FUN_10055a380();
  FUN_10055a428();
  (extension_SwiftUI)::SwiftUI::ForEach::_init
            (param_1,puVar9,puVar4,FUN_100571da4,puVar5,puVar6,puVar7,puVar8,puVar9);
  return;
}


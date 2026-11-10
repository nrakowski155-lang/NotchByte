// rea decompile_all
// name: FUN_100537490
// address: 0x100537490
// body: available
// range: 0x100537490-0x10053761b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100537490(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long extraout_x8;
  long extraout_x12;
  long extraout_x13;
  long extraout_x13_00;
  long lVar3;
  long lVar4;
  code *pcVar5;
  undefined8 local_60 [4];
  
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(param_1 + -8) + 0x40));
  lVar3 = (long)local_60 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar4 = lVar3 - extraout_x13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  pcVar5 = *(code **)(extraout_x12 + 0x10);
  (*pcVar5)(lVar4 - extraout_x13_00);
  puVar1 = &DAT_1007803b8;
  FUN_1001be828(&DAT_1007803b8);
  puVar2 = local_60;
  _swift_dynamicCast(puVar2,lVar4 - extraout_x13_00,param_1,puVar1,6);
  if ((int)puVar2 == 0) {
    (*pcVar5)(lVar4);
    puVar1 = &DAT_1007803c0;
    FUN_1001be828(&DAT_1007803c0);
    puVar2 = local_60;
    _swift_dynamicCast(puVar2,lVar4,param_1,puVar1,6);
    if ((int)puVar2 == 0) {
      (*pcVar5)(lVar3);
      puVar1 = &DAT_1007803c8;
      FUN_1001be828(&DAT_1007803c8);
      puVar2 = local_60;
      _swift_dynamicCast(puVar2,lVar3,param_1,puVar1,6);
      if ((int)puVar2 == 0) {
        local_60[0] = 0;
      }
    }
  }
  return local_60[0];
}


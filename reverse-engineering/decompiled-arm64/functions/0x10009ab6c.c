// rea decompile_all
// name: FUN_10009ab6c
// address: 0x10009ab6c
// body: available
// range: 0x10009ab6c-0x10009acc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Removing unreachable block (ram,0x00010009ac54) */

void FUN_10009ab6c(undefined8 *param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  undefined1 *puVar5;
  long extraout_x8;
  undefined1 *puVar6;
  undefined1 auStack_70 [8];
  undefined8 local_68;
  undefined8 local_60 [3];
  long local_48;
  
  lVar1 = 0;
  FUN_10054d770();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar1 + -8) + 0x40));
  puVar6 = auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_1000988a0(param_2,local_60);
  if (local_48 == 0) {
    FUN_10000e5e4(local_60);
  }
  else {
    uVar2 = 0;
    FUN_10009be70();
    puVar3 = &local_68;
    _swift_dynamicCast(puVar3,local_60,PTR___type_metadata_for_Any_1007028c8 + 8,uVar2,6);
    if (((ulong)puVar3 & 1) != 0) {
      local_60[0] = local_68;
      puVar4 = &DAT_10075de38;
      FUN_1000025c4();
      (**(code **)(*(long *)(puVar4 + -8) + 0x38))(puVar6,1,3,puVar4);
      puVar5 = puVar6;
      FUN_10054f168(puVar6,uVar2,&PTR_PTR_100742da0);
      FUN_10009c128(puVar6);
      param_1[3] = PTR___type_metadata_for_Foundation_Data_1006fd778;
      *param_1 = puVar5;
      param_1[1] = uVar2;
      return;
    }
  }
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


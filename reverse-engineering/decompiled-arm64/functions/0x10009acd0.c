// rea decompile_all
// name: FUN_10009acd0
// address: 0x10009acd0
// body: available
// range: 0x10009acd0-0x10009ae1b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010009adc0) */

void FUN_10009acd0(undefined8 *param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined *puVar4;
  undefined8 uVar5;
  long extraout_x8;
  undefined1 auStack_80 [16];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [24];
  long local_48;
  
  lVar1 = 0;
  FUN_10054d770();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar1 + -8) + 0x40));
  FUN_1000988a0(param_2,auStack_60);
  if (local_48 == 0) {
    FUN_10000e5e4(auStack_60);
  }
  else {
    puVar2 = &local_70;
    _swift_dynamicCast(puVar2,auStack_60,PTR___type_metadata_for_Any_1007028c8 + 8,
                       PTR___type_metadata_for_Foundation_Data_1006fd778,6);
    if (((ulong)puVar2 & 1) != 0) {
      uVar3 = 0;
      FUN_10009be70();
      puVar4 = &DAT_10075de38;
      FUN_1000025c4();
      (**(code **)(*(long *)(puVar4 + -8) + 0x38))
                (auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),1,3,puVar4);
      FUN_10008645c(local_70,uStack_68);
      uVar5 = local_70;
      FUN_10054c01c(local_70,uStack_68,auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0));
      param_1[3] = uVar3;
      FUN_1000863a4(local_70,uStack_68);
      *param_1 = uVar5;
      return;
    }
  }
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


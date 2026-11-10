// rea decompile_all
// name: FUN_10047b5c4
// address: 0x10047b5c4
// body: available
// range: 0x10047b5c4-0x10047b777 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10047b5c4(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  undefined1 auStack_e8 [24];
  undefined *local_d0;
  undefined1 auStack_c8 [32];
  undefined1 auStack_a8 [32];
  undefined *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined *puStack_70;
  undefined *local_68;
  
  lVar6 = *(long *)(param_1 + 0x10);
  local_68 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_10048fb50(0,lVar6,0);
  puVar5 = local_68;
  if (lVar6 == 0) {
    _swift_bridgeObjectRetain(param_1);
  }
  else {
    _swift_bridgeObjectRetain(param_1);
    puVar1 = PTR___type_metadata_for____1007028d0 + 8;
    puVar2 = PTR___type_metadata_for_Any_1007028c8 + 8;
    lVar7 = param_1;
    do {
      lVar7 = lVar7 + 0x20;
      FUN_10000e624(lVar7,auStack_a8);
      FUN_10000e624(auStack_a8,auStack_c8);
      FUN_10023643c(auStack_c8,auStack_e8,&DAT_100777c00);
      if (local_d0 == (undefined *)0x0) {
        FUN_10024dacc(auStack_c8,&DAT_100777c00);
        FUN_10024dacc(auStack_e8,&DAT_100777c00);
        local_d0 = puVar1;
      }
      else {
        puVar4 = &DAT_10073c2c0;
        puStack_70 = puVar2;
        _swift_allocObject(&DAT_10073c2c0,0x30,7);
        local_88 = puVar4;
        FUN_10003c3f8(auStack_e8,puVar4 + 0x10);
        FUN_10024dacc(auStack_c8,&DAT_100777c00);
        FUN_10003c3f8(&local_88,auStack_e8);
      }
      FUN_10003c3f8(auStack_e8,&local_88);
      FUN_100009f08(auStack_a8);
      uVar3 = *(ulong *)(puVar5 + 0x10);
      local_68 = puVar5;
      if (*(ulong *)(puVar5 + 0x18) >> 1 <= uVar3) {
        FUN_10048fb50(1 < *(ulong *)(puVar5 + 0x18),uVar3 + 1,1);
      }
      *(ulong *)(local_68 + 0x10) = uVar3 + 1;
      *(undefined8 *)(local_68 + uVar3 * 0x20 + 0x28) = uStack_80;
      *(undefined **)(local_68 + uVar3 * 0x20 + 0x20) = local_88;
      *(undefined **)(local_68 + uVar3 * 0x20 + 0x38) = puStack_70;
      *(undefined8 *)(local_68 + uVar3 * 0x20 + 0x30) = local_78;
      lVar6 = lVar6 + -1;
      puVar5 = local_68;
    } while (lVar6 != 0);
  }
  _swift_bridgeObjectRelease(param_1);
  return puVar5;
}


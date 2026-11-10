// rea decompile_all
// name: FUN_1001a9fec
// address: 0x1001a9fec
// body: available
// range: 0x1001a9fec-0x1001aa11b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001a9fec(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                  long *param_5)

{
  undefined8 *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  Binding BVar5;
  Binding BVar6;
  undefined *puVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined *local_88;
  Binding local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined *local_68;
  undefined *local_60;
  undefined8 local_58;
  
  uVar12 = param_1[1];
  uVar11 = *param_1;
  uVar14 = param_1[3];
  uVar13 = param_1[2];
  lVar8 = *param_5;
  uVar3 = param_5[1];
  puVar2 = (undefined *)*param_4;
  uVar4 = param_4[1];
  uVar10 = param_4[2];
  local_80.unknown = puVar2;
  uStack_78 = uVar4;
  local_70 = uVar10;
  local_60 = puVar2;
  local_58 = uVar10;
  _swift_bridgeObjectRetain(uVar3);
  FUN_100003c28(&local_60);
  _swift_retain(uVar4);
  FUN_10006a83c(&local_58);
  BVar6.unknown = &DAT_10076bbd0;
  FUN_1000025c4();
  SwiftUI::Binding::get_wrappedValue(BVar6);
  puVar7 = local_68;
  _swift_isUniquelyReferenced_nonNull_native(local_68);
  local_80.unknown = local_68;
  uVar9 = uVar3;
  FUN_1001700a4(lVar8,uVar3,puVar7);
  BVar5.unknown = local_80.unknown;
  if ((uVar9 & 1) == 0) {
    FUN_1001b7c80(uVar11,uVar12,uVar13,uVar14);
  }
  else {
    puVar1 = (undefined8 *)(*(long *)(local_80.unknown + 0x38) + lVar8 * 0x20);
    puVar1[1] = uVar12;
    *puVar1 = uVar11;
    puVar1[3] = uVar14;
    puVar1[2] = uVar13;
    _swift_bridgeObjectRelease(uVar3);
  }
  local_88 = BVar5.unknown;
  local_80.unknown = puVar2;
  uStack_78 = uVar4;
  local_70 = uVar10;
  SwiftUI::Binding::set_wrappedValue(&local_80,&local_88,BVar6.unknown);
  FUN_10001b3f0(&local_60);
  _swift_release(uVar4);
  FUN_10006a864(&local_58);
  return;
}


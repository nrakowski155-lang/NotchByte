// rea decompile_all
// name: FUN_1001a99fc
// address: 0x1001a99fc
// body: available
// range: 0x1001a99fc-0x1001a9b17 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001a99fc(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  Binding BVar4;
  undefined *puVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined *local_78;
  Binding local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined *local_58;
  undefined *local_50;
  undefined8 uStack_48;
  
  lVar7 = 0x646c656873;
  uVar10 = param_1[1];
  uVar9 = *param_1;
  uVar12 = param_1[3];
  uVar11 = param_1[2];
  puVar2 = (undefined *)*param_4;
  uVar3 = param_4[1];
  uVar8 = param_4[2];
  local_70.unknown = puVar2;
  uStack_68 = uVar3;
  local_60 = uVar8;
  local_50 = puVar2;
  uStack_48 = uVar8;
  FUN_100003c28(&local_50);
  _swift_retain(uVar3);
  FUN_10006a83c(&uStack_48);
  BVar4.unknown = &DAT_10076bbd0;
  FUN_1000025c4();
  SwiftUI::Binding::get_wrappedValue(BVar4);
  puVar5 = local_58;
  _swift_isUniquelyReferenced_nonNull_native(local_58);
  local_70.unknown = local_58;
  uVar6 = 0;
  FUN_1001700a4(0x646c656873,&DAT_e500000000000000,puVar5);
  local_78 = local_70.unknown;
  if ((uVar6 & 1) == 0) {
    FUN_1001b7c80(uVar9,uVar10,uVar11,uVar12);
  }
  else {
    puVar1 = (undefined8 *)(*(long *)(local_70.unknown + 0x38) + lVar7 * 0x20);
    puVar1[1] = uVar10;
    *puVar1 = uVar9;
    puVar1[3] = uVar12;
    puVar1[2] = uVar11;
  }
  local_70.unknown = puVar2;
  uStack_68 = uVar3;
  local_60 = uVar8;
  SwiftUI::Binding::set_wrappedValue(&local_70,&local_78,BVar4.unknown);
  FUN_10001b3f0(&local_50);
  _swift_release(uVar3);
  FUN_10006a864(&uStack_48);
  return;
}


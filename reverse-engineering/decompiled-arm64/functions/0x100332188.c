// rea decompile_all
// name: FUN_100332188
// address: 0x100332188
// body: available
// range: 0x100332188-0x100332257 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100332188(undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  Hasher HVar4;
  ulong uVar5;
  Hasher HVar6;
  undefined8 *unaff_x20;
  __uint64 _Var7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  
  HVar6.unknown = (undefined *)*unaff_x20;
  FUN_10034dfbc(param_1,HVar6.unknown,unaff_x20[1],unaff_x20[2],unaff_x20[3]);
  lVar8 = *(long *)(unaff_x20[4] + 0x10);
  if (lVar8 == 0) {
    _Var7 = 0;
  }
  else {
    _Var7 = 0;
    puVar9 = (undefined8 *)(unaff_x20[4] + 0x38);
    do {
      HVar6.unknown = (undefined *)puVar9[-3];
      uVar2 = puVar9[-2];
      uVar1 = puVar9[-1];
      uVar3 = *puVar9;
      Swift::Hasher::init();
      HVar4.unknown = (undefined *)&local_e8;
      FUN_10034dfbc(HVar4.unknown,HVar6.unknown,uVar2,uVar1,uVar3);
      uStack_78 = uStack_c0;
      local_80 = local_c8;
      uStack_68 = uStack_b0;
      uStack_70 = local_b8;
      local_60 = local_a8;
      uStack_98 = uStack_e0;
      local_a0 = local_e8;
      uStack_88 = uStack_d0;
      uStack_90 = local_d8;
      uVar5 = Swift::Hasher::finalize(HVar4);
      _Var7 = uVar5 ^ _Var7;
      puVar9 = puVar9 + 4;
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
  }
  Swift::Hasher::_combine(_Var7,HVar6);
  return;
}


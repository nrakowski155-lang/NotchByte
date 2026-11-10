// rea decompile_all
// name: FUN_1004e9540
// address: 0x1004e9540
// body: available
// range: 0x1004e9540-0x1004e9653 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1004e9540(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined *puVar2;
  void *pvVar3;
  void *pvVar4;
  Calendar CVar5;
  Locale LVar6;
  undefined8 unaff_x20;
  size_t sVar7;
  long lVar8;
  undefined1 auVar9 [16];
  
  puVar1 = _malloc(0xd8);
  *param_1 = puVar1;
  puVar1[0x14] = unaff_x20;
  puVar2 = &DAT_10077a8b8;
  FUN_1001be828();
  sVar7 = *(size_t *)(*(long *)(puVar2 + -8) + 0x40);
  pvVar3 = _malloc(sVar7);
  puVar1[0x15] = pvVar3;
  pvVar3 = _malloc(sVar7);
  puVar1[0x16] = pvVar3;
  pvVar4 = _malloc(sVar7);
  puVar1[0x17] = pvVar4;
  CVar5.unknown = (undefined *)0x0;
  FUN_1004e9420();
  *(undefined4 *)(puVar1 + 0x1a) = *(undefined4 *)(CVar5.unknown + 0x28);
  Foundation::Calendar::_get_locale(CVar5);
  LVar6 = Foundation::Locale::typeMetadataAccessor();
  puVar1[0x18] = LVar6.unknown;
  lVar8 = *(long *)(LVar6.unknown + -8);
  puVar1[0x19] = lVar8;
  pvVar3 = pvVar4;
  (**(code **)(lVar8 + 0x30))(pvVar4,1,LVar6.unknown);
  if ((int)pvVar3 == 1) {
    FUN_10024dacc(pvVar4,&DAT_10077a8b8);
    puVar1[1] = 0;
    *puVar1 = 0;
    puVar1[3] = 0;
    puVar1[2] = 0;
    puVar1[4] = 0;
  }
  else {
    puVar1[3] = LVar6.unknown;
    puVar1[4] = &PTR_PTR_10073fa38;
    FUN_10003c408(puVar1);
    (**(code **)(lVar8 + 0x20))();
  }
  auVar9._8_8_ = puVar1;
  auVar9._0_8_ = FUN_1004e9654;
  return auVar9;
}


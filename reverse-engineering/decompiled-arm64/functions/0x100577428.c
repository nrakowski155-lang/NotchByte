// rea decompile_all
// name: FUN_100577428
// address: 0x100577428
// body: available
// range: 0x100577428-0x1005774ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100577428(undefined8 *param_1)

{
  void *pvVar1;
  undefined *puVar2;
  void *pvVar3;
  Published PVar4;
  long lVar5;
  long unaff_x20;
  size_t sVar6;
  undefined1 auVar7 [16];
  
  pvVar1 = _malloc(0x88);
  *param_1 = pvVar1;
  *(long *)((long)pvVar1 + 0x48) = unaff_x20;
  puVar2 = &DAT_100781c08;
  FUN_1001be828();
  *(undefined **)((long)pvVar1 + 0x50) = puVar2;
  lVar5 = *(long *)(puVar2 + -8);
  *(long *)((long)pvVar1 + 0x58) = lVar5;
  sVar6 = *(size_t *)(lVar5 + 0x40);
  pvVar3 = _malloc(sVar6);
  *(void **)((long)pvVar1 + 0x60) = pvVar3;
  pvVar3 = _malloc(sVar6);
  *(void **)((long)pvVar1 + 0x68) = pvVar3;
  pvVar3 = _malloc(sVar6);
  lVar5 = _TtC11RichTextKit15RichTextContext::_isEditingText;
  *(void **)((long)pvVar1 + 0x70) = pvVar3;
  *(long *)((long)pvVar1 + 0x78) = lVar5;
  _swift_beginAccess(unaff_x20 + lVar5,pvVar1,0x21,0);
  PVar4.unknown = &DAT_100781b80;
  FUN_1001be828();
  *(undefined **)((long)pvVar1 + 0x80) = PVar4.unknown;
  Combine::Published::_get_projectedValue(PVar4);
  _swift_endAccess(pvVar1);
  auVar7._8_8_ = pvVar3;
  auVar7._0_8_ = thunk_FUN_100577ec0;
  return auVar7;
}


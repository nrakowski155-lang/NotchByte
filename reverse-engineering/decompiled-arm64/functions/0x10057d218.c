// rea decompile_all
// name: FUN_10057d218
// address: 0x10057d218
// body: available
// range: 0x10057d218-0x10057d2ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10057d218(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long unaff_x20;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auStack_58 [24];
  
  puVar1 = (undefined8 *)(unaff_x20 + _TtC11RichTextKit12RichTextView::imageConfiguration);
  _swift_beginAccess(puVar1,auStack_58,1,0);
  uVar2 = *puVar1;
  uVar6 = puVar1[1];
  uVar3 = puVar1[2];
  uVar7 = puVar1[3];
  uVar4 = puVar1[8];
  uVar8 = puVar1[9];
  uVar5 = puVar1[10];
  uVar9 = puVar1[0xb];
  uVar10 = param_1[4];
  uVar12 = param_1[7];
  uVar11 = param_1[6];
  puVar1[5] = param_1[5];
  puVar1[4] = uVar10;
  puVar1[7] = uVar12;
  puVar1[6] = uVar11;
  uVar10 = param_1[8];
  uVar12 = param_1[0xb];
  uVar11 = param_1[10];
  puVar1[9] = param_1[9];
  puVar1[8] = uVar10;
  puVar1[0xb] = uVar12;
  puVar1[10] = uVar11;
  uVar10 = *param_1;
  uVar12 = param_1[3];
  uVar11 = param_1[2];
  puVar1[1] = param_1[1];
  *puVar1 = uVar10;
  puVar1[3] = uVar12;
  puVar1[2] = uVar11;
  FUN_100548a14(uVar2,uVar6,uVar3,uVar7);
  FUN_100548a14(uVar4,uVar8,uVar5,uVar9);
  return;
}


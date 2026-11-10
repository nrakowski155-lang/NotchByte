// rea decompile_all
// name: FUN_1000c75d8
// address: 0x1000c75d8
// body: available
// range: 0x1000c75d8-0x1000c76d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_1000c75d8(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  State SVar4;
  long unaff_x20;
  double dVar5;
  undefined1 local_c1;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_80;
  undefined8 uStack_78;
  double dStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined7 uStack_58;
  undefined1 uStack_51;
  undefined7 uStack_50;
  undefined8 uStack_49;
  
  uStack_78 = *(undefined8 *)(unaff_x20 + 0x70);
  local_80 = *(undefined8 *)(unaff_x20 + 0x68);
  uStack_68 = *(undefined8 *)(unaff_x20 + 0x80);
  dVar5 = *(double *)(unaff_x20 + 0x78);
  local_60 = *(undefined8 *)(unaff_x20 + 0x88);
  uStack_58 = (undefined7)*(undefined8 *)(unaff_x20 + 0x90);
  uStack_49 = *(undefined8 *)(unaff_x20 + 0x9f);
  uStack_51 = (undefined1)*(undefined8 *)(unaff_x20 + 0x97);
  uStack_50 = (undefined7)((ulong)*(undefined8 *)(unaff_x20 + 0x97) >> 8);
  dStack_70 = dVar5;
  FUN_10002fe1c(&local_80,FUN_10002e95c);
  FUN_1001879c8(&local_c0);
  FUN_10002fe1c(&local_80,FUN_10002e9c0);
  if (local_c0._1_1_ == '\0') {
LAB_1000c76b8:
    local_c1 = 0;
  }
  else {
    if (local_c0._1_1_ == '\x01') {
      uVar1 = *(undefined8 *)(unaff_x20 + 0x20);
      uVar2 = *(undefined8 *)(unaff_x20 + 0x28);
      uVar3 = *(undefined1 *)(unaff_x20 + 0x30);
      FUN_100065498(uVar1,uVar2,uVar3);
      FUN_100187dd0(uVar1,uVar2,uVar3);
      FUN_1000654b4(uVar1,uVar2,uVar3);
      if (dVar5 != 0.0) goto LAB_1000c76b8;
    }
    uStack_b8 = *(undefined8 *)(unaff_x20 + 0x18);
    local_c0 = *(undefined8 *)(unaff_x20 + 0x10);
    SVar4.unfulfilled = 0x18;
    FUN_1000025c4();
    SwiftUI::State::get_wrappedValue(SVar4);
  }
  return local_c1;
}


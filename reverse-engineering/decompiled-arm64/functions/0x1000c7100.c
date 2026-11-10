// rea decompile_all
// name: FUN_1000c7100
// address: 0x1000c7100
// body: available
// range: 0x1000c7100-0x1000c724b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1000c7100(double param_1,double param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  long unaff_x20;
  double dVar4;
  undefined1 auVar5 [16];
  undefined1 auStack_d0 [8];
  double local_c8;
  double local_c0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined7 uStack_68;
  undefined1 uStack_61;
  undefined7 uStack_60;
  undefined8 uStack_59;
  
  uVar1 = *(undefined8 *)(unaff_x20 + 0x20);
  uVar2 = *(undefined8 *)(unaff_x20 + 0x28);
  uVar3 = *(undefined1 *)(unaff_x20 + 0x30);
  FUN_100065498(uVar1,uVar2,uVar3);
  FUN_100187dd0(uVar1,uVar2,uVar3);
  dVar4 = param_2;
  FUN_1000654b4(uVar1,uVar2,uVar3);
  FUN_100065498(uVar1,uVar2,uVar3);
  FUN_100187dd0(uVar1,uVar2,uVar3);
  FUN_1000654b4(uVar1,uVar2,uVar3);
  if (param_2 != 0.0) {
    uStack_88 = *(undefined8 *)(unaff_x20 + 0x70);
    local_90 = *(undefined8 *)(unaff_x20 + 0x68);
    uStack_78 = *(undefined8 *)(unaff_x20 + 0x80);
    uStack_80 = *(undefined8 *)(unaff_x20 + 0x78);
    local_70 = *(undefined8 *)(unaff_x20 + 0x88);
    uStack_68 = (undefined7)*(undefined8 *)(unaff_x20 + 0x90);
    uStack_59 = *(undefined8 *)(unaff_x20 + 0x9f);
    uStack_61 = (undefined1)*(undefined8 *)(unaff_x20 + 0x97);
    uStack_60 = (undefined7)((ulong)*(undefined8 *)(unaff_x20 + 0x97) >> 8);
    FUN_10002fe1c(&local_90,FUN_10002e95c);
    FUN_1001879c8(auStack_d0);
    FUN_10002fe1c(&local_90,FUN_10002e9c0);
    param_1 = param_1 + local_c8 * 0.5;
    FUN_10002fe1c(&local_90,FUN_10002e95c);
    FUN_1001879c8(auStack_d0);
    FUN_10002fe1c(&local_90,FUN_10002e9c0);
    dVar4 = dVar4 + local_c0 * 0.5;
  }
  auVar5._8_8_ = dVar4;
  auVar5._0_8_ = param_1;
  return auVar5;
}


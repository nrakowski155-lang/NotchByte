// rea decompile_all
// name: FUN_1004e6854
// address: 0x1004e6854
// body: available
// range: 0x1004e6854-0x1004e69d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004e6854(undefined8 param_1,code *param_2)

{
  undefined *puVar1;
  Calendar CVar2;
  TimeZone TVar3;
  long extraout_x8;
  long extraout_x8_00;
  long lVar4;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [8];
  undefined8 uStack_e0;
  undefined1 auStack_d8 [8];
  undefined8 uStack_d0;
  undefined1 auStack_c8 [8];
  undefined8 uStack_c0;
  undefined1 auStack_b8 [8];
  undefined8 uStack_b0;
  undefined1 auStack_a8 [8];
  undefined8 uStack_a0;
  undefined1 auStack_98 [8];
  undefined8 uStack_90;
  undefined1 auStack_88 [8];
  undefined8 uStack_80;
  undefined1 auStack_78 [8];
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  undefined8 uStack_60;
  undefined1 auStack_58 [8];
  undefined8 uStack_50;
  undefined1 auStack_48 [8];
  
  puVar1 = &DAT_10077a878;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  puVar1 = &DAT_10077a880;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  lVar4 = (long)(&stack0xffffffffffffffc0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
          (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  CVar2 = Foundation::Calendar::typeMetadataAccessor();
  (**(code **)(*(long *)(CVar2.unknown + -8) + 0x38))(lVar4,1,1,CVar2.unknown);
  TVar3 = Foundation::TimeZone::typeMetadataAccessor();
  (**(code **)(*(long *)(TVar3.unknown + -8) + 0x38))
            (&stack0xffffffffffffffc0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),1,1,TVar3.unknown
            );
  *(undefined1 *)(lVar4 + -8) = 1;
  *(undefined8 *)(lVar4 + -0x10) = 0;
  *(undefined1 *)(lVar4 + -0x18) = 1;
  *(undefined8 *)(lVar4 + -0x20) = 0;
  *(undefined1 *)(lVar4 + -0x28) = 1;
  *(undefined8 *)(lVar4 + -0x30) = 0;
  *(undefined1 *)(lVar4 + -0x38) = 1;
  *(undefined8 *)(lVar4 + -0x40) = 0;
  *(undefined1 *)(lVar4 + -0x48) = 1;
  *(undefined8 *)(lVar4 + -0x50) = 0;
  *(undefined1 *)(lVar4 + -0x58) = 1;
  *(undefined8 *)(lVar4 + -0x60) = 0;
  *(undefined1 *)(lVar4 + -0x68) = 1;
  *(undefined8 *)(lVar4 + -0x70) = 0;
  *(undefined1 *)(lVar4 + -0x78) = 1;
  *(undefined8 *)(lVar4 + -0x80) = 0;
  *(undefined1 *)(lVar4 + -0x88) = 1;
  *(undefined8 *)(lVar4 + -0x90) = 0;
  *(undefined1 *)(lVar4 + -0x98) = 1;
  *(undefined8 *)(lVar4 + -0xa0) = 0;
  *(undefined1 *)(lVar4 + -0xa8) = 1;
  *(undefined8 *)(lVar4 + -0xb0) = 0;
  Foundation::DateComponents::_init();
  (*param_2)(param_1);
  return;
}


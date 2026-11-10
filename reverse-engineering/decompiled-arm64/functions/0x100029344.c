// rea decompile_all
// name: FUN_100029344
// address: 0x100029344
// body: available
// range: 0x100029344-0x1000293d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100029344(undefined8 *param_1)

{
  Alignment AVar1;
  undefined8 *unaff_x20;
  undefined *puVar2;
  undefined6 uStack_86;
  undefined2 local_80;
  undefined6 uStack_7e;
  undefined2 uStack_78;
  undefined6 uStack_76;
  undefined2 uStack_70;
  undefined6 uStack_6e;
  undefined2 uStack_68;
  undefined6 uStack_66;
  undefined2 local_60;
  undefined6 uStack_5e;
  undefined2 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  puVar2 = (undefined *)*unaff_x20;
  AVar1.unknown = puVar2;
  _swift_retain();
  SwiftUI::Alignment::get_center(AVar1);
  SwiftUI::_FrameLayout::_init((Alignment)0x0);
  uStack_78 = (undefined2)uStack_48;
  uStack_76 = (undefined6)((ulong)uStack_48 >> 0x10);
  local_80 = (undefined2)local_50;
  uStack_7e = (undefined6)((ulong)local_50 >> 0x10);
  uStack_68 = (undefined2)uStack_38;
  uStack_66 = (undefined6)((ulong)uStack_38 >> 0x10);
  uStack_70 = (undefined2)uStack_40;
  uStack_6e = (undefined6)((ulong)uStack_40 >> 0x10);
  uStack_58 = (undefined2)uStack_28;
  local_60 = (undefined2)local_30;
  uStack_5e = (undefined6)((ulong)local_30 >> 0x10);
  *(ulong *)((long)param_1 + 0x12) = CONCAT26(uStack_78,uStack_7e);
  *(ulong *)((long)param_1 + 10) = CONCAT26(local_80,uStack_86);
  *param_1 = puVar2;
  *(undefined2 *)(param_1 + 1) = 0x100;
  *(ulong *)((long)param_1 + 0x22) = CONCAT26(uStack_68,uStack_6e);
  *(ulong *)((long)param_1 + 0x1a) = CONCAT26(uStack_70,uStack_76);
  *(ulong *)((long)param_1 + 0x32) = CONCAT26(uStack_58,uStack_5e);
  *(ulong *)((long)param_1 + 0x2a) = CONCAT26(local_60,uStack_66);
  param_1[7] = uStack_28;
  return;
}


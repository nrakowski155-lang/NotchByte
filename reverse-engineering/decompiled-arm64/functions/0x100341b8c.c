// rea decompile_all
// name: FUN_100341b8c
// address: 0x100341b8c
// body: available
// range: 0x100341b8c-0x100341c83 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100341c80 to 0x1005985cc /System/Library/Frameworks/Foundation.framework/Versions/C/Foundation::Foundation::Date::init (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100341b8c(void)

{
  long unaff_x20;
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 uStack_68;
  undefined7 local_67;
  undefined1 uStack_60;
  ulong uStack_5f;
  
  uVar3 = *(undefined8 *)(unaff_x20 + 0x78);
  lVar1 = *(long *)(unaff_x20 + 0x70);
  uVar6 = *(undefined8 *)(unaff_x20 + 0x88);
  uVar5 = *(undefined8 *)(unaff_x20 + 0x80);
  uStack_5f = *(ulong *)(unaff_x20 + 0xc1);
  uStack_60 = (undefined1)((ulong)*(undefined8 *)(unaff_x20 + 0xb9) >> 0x38);
  uVar4 = *(undefined8 *)(unaff_x20 + 0x98);
  uVar2 = *(undefined8 *)(unaff_x20 + 0x90);
  uStack_78 = *(undefined8 *)(unaff_x20 + 0xa8);
  uStack_80 = *(undefined8 *)(unaff_x20 + 0xa0);
  uStack_70 = *(undefined8 *)(unaff_x20 + 0xb0);
  uStack_68 = (undefined1)*(undefined8 *)(unaff_x20 + 0xb8);
  local_67 = (undefined7)((ulong)*(undefined8 *)(unaff_x20 + 0xb8) >> 8);
  local_b0 = lVar1;
  uStack_a8 = uVar3;
  local_a0 = uVar5;
  uStack_98 = uVar6;
  local_90 = uVar2;
  uStack_88 = uVar4;
  if ((uStack_5f & 0x100000000000000) != 0) {
    FUN_100343fa0(&local_b0,FUN_100343f8c);
    FUN_100427710(lVar1,uVar3,uVar5,uVar6,uVar2,uVar4);
    Foundation::Date::init((double)lVar1);
    FUN_100343fa0(&local_b0,FUN_100343ffc);
    return;
  }
  FUN_100427710(lVar1,uVar3,uVar5,uVar6,uVar2,uVar4);
  Foundation::Date::init((double)lVar1);
  return;
}


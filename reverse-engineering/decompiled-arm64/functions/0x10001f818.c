// rea decompile_all
// name: FUN_10001f818
// address: 0x10001f818
// body: available
// range: 0x10001f818-0x10001f94b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10001f948 to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10001f818(undefined8 param_1,undefined8 param_2,ulong param_3,byte *param_4)

{
  int iVar1;
  char *pcVar2;
  undefined8 uVar3;
  long lVar4;
  Color CVar5;
  Color CVar6;
  ulong uVar7;
  undefined8 uVar8;
  ulong uVar9;
  
  if ((*param_4 & 1) != 0) {
    uVar8 = *(undefined8 *)(param_4 + 0x18);
    uVar3 = uVar8;
    _swift_retain(uVar8);
    FUN_100186a0c();
    _swift_release(uVar8);
    if ((param_3 & 1) == 0) {
      CVar6.unknown = (undefined *)0x0;
    }
    else {
      CVar6.unknown = &DAT_10075f138;
      FUN_1000025c4();
      lVar4 = 0;
      FUN_1000d572c();
      uVar7 = (ulong)*(byte *)(*(long *)(lVar4 + -8) + 0x50);
      uVar9 = uVar7 + 0x20 & (uVar7 ^ 0xffffffffffffffff);
      _swift_allocObject(CVar6.unknown,uVar9 + *(long *)(*(long *)(lVar4 + -8) + 0x48),uVar7 | 7);
      uVar8 = 1;
      *(undefined8 *)(CVar6.unknown + 0x18) = 2;
      *(undefined8 *)(CVar6.unknown + 0x10) = 1;
      CVar5 = SwiftUI::Color::get_yellow(CVar6);
      SwiftUI::UnitPoint::get_topLeading((UnitPoint)CVar5.unknown);
      Foundation::UUID::init();
      pcVar2 = CVar6.unknown + (long)*(int *)(lVar4 + 0x14) + uVar9;
      builtin_strncpy(CVar6.unknown + (long)*(int *)(lVar4 + 0x14) + uVar9,"sparkles",9);
      pcVar2[9] = '\0';
      pcVar2[10] = '\0';
      pcVar2[0xb] = '\0';
      pcVar2[0xc] = '\0';
      pcVar2[0xd] = '\0';
      pcVar2[0xe] = '\0';
      pcVar2[0xf] = -0x18;
      iVar1 = *(int *)(lVar4 + 0x18);
      *(undefined8 *)(CVar6.unknown + (long)iVar1 + uVar9) = 0xd000000000000023;
      *(undefined8 *)((long)(CVar6.unknown + (long)iVar1 + uVar9) + 8) = 0x80000001005a28e0;
      *(undefined **)(CVar6.unknown + (long)*(int *)(lVar4 + 0x1c) + uVar9) = CVar5.unknown;
      iVar1 = *(int *)(lVar4 + 0x20);
      *(undefined8 *)(CVar6.unknown + (long)iVar1 + uVar9) = uVar8;
      *(undefined8 *)((long)(CVar6.unknown + (long)iVar1 + uVar9) + 8) = param_2;
    }
    FUN_1000d4318(CVar6.unknown);
    _swift_release(uVar3);
    return;
  }
  return;
}


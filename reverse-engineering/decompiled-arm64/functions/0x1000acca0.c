// rea decompile_all
// name: FUN_1000acca0
// address: 0x1000acca0
// body: available
// range: 0x1000acca0-0x1000acdef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000acdec to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000acca0(Animation param_1,undefined8 param_2,long param_3,undefined8 param_4,long param_5
                  )

{
  ulong *puVar1;
  undefined1 uVar2;
  Animation AVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  
  if (param_3 == 0) {
    lVar4 = 0;
    FUN_1000aa4ac();
    puVar1 = (ulong *)(param_5 + *(int *)(lVar4 + 0x30));
    uVar7 = *puVar1;
    uVar2 = (undefined1)puVar1[1];
    FUN_10000a1a8(uVar7,uVar2);
    uVar5 = uVar7;
    FUN_100188830(uVar7,uVar2);
    FUN_10000a20c(uVar7,uVar2);
    if ((uVar5 & 1) != 0) {
      uVar8 = *(undefined8 *)(param_5 + *(int *)(lVar4 + 0x2c));
      uVar6 = uVar8;
      _swift_retain(uVar8);
      FUN_100186a0c();
      _swift_release(uVar8);
      if (((ulong)param_1.unknown & 1) != 0) {
        FUN_1000aa59c();
      }
      FUN_1000d4318();
      _swift_release(uVar6);
      return;
    }
  }
  else {
    AVar3 = SwiftUI::Animation::spring(0.25,1.0,0.0,param_1);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    SwiftUI::_withAnimation();
    _swift_release(AVar3.unknown);
  }
  return;
}


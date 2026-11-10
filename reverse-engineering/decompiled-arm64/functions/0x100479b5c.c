// rea decompile_all
// name: FUN_100479b5c
// address: 0x100479b5c
// body: available
// range: 0x100479b5c-0x100479c5f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100479bdc */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100479b5c(undefined8 *param_1,undefined8 param_2,long param_3,byte param_4,
                  undefined8 param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ObservedObject<undefined> OVar3;
  Text TVar4;
  long lVar5;
  long extraout_x8;
  long lVar6;
  
  lVar6 = *(long *)(param_3 + -8);
  uVar1 = param_2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  FUN_10047a5ec();
  uVar2 = uVar1;
  _swift_initStaticObject();
  FUN_10047a5ac();
  OVar3 = SwiftUI::ObservedObject::init(uVar2,uVar1,uVar2);
  (**(code **)(lVar6 + 0x10))
            (&stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),param_2,param_3);
  lVar5 = param_3;
  TVar4 = SwiftUI::Text::_init();
  (**(code **)(lVar6 + 8))(param_2,param_3);
  *param_1 = OVar3.unknown;
  param_1[1] = uVar1;
  param_1[2] = TVar4.unknown;
  param_1[3] = lVar5;
  *(byte *)(param_1 + 4) = param_4 & 1;
  param_1[5] = param_5;
  return;
}


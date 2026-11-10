// rea decompile_all
// name: FUN_10055b4bc
// address: 0x10055b4bc
// body: available
// range: 0x10055b4bc-0x10055b6bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010055b520 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10055b4bc(long *param_1,long param_2,ObservedObject param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  code *pcVar3;
  long lVar4;
  long lVar5;
  ObservedObject<undefined> OVar6;
  Wrapper WVar7;
  Wrapper dynamicMember;
  undefined *puVar8;
  ObservedObject<undefined> OVar9;
  long lVar10;
  undefined1 local_88;
  undefined7 uStack_87;
  long lStack_80;
  long local_78;
  
  lVar1 = -param_2;
  if (!SBORROW8(0,param_2)) {
    lVar4 = 0;
    FUN_100579388();
    lVar5 = lVar4;
    FUN_1005314d4();
    _swift_retain(param_4);
    lVar10 = lVar4;
    OVar6 = SwiftUI::ObservedObject::init(lVar5,lVar4,lVar5);
    WVar7 = SwiftUI::ObservedObject::_get_projectedValue(param_3);
    dynamicMember.unknown = &DAT_10067e8e0;
    _swift_getKeyPath();
    SwiftUI::ObservedObject::Wrapper::_get_subscript(dynamicMember);
    _swift_release(dynamicMember.unknown);
    _swift_release(WVar7.unknown);
    lVar2 = CONCAT71(uStack_87,local_88);
    puVar8 = &DAT_10067e908;
    _swift_getKeyPath();
    _swift_retain(param_4);
    OVar9 = SwiftUI::ObservedObject::init(puVar8,lVar4,lVar5);
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = lVar1;
    *(undefined2 *)(param_1 + 3) = 0x1a0;
    param_1[4] = (long)OVar6.unknown;
    param_1[5] = lVar10;
    param_1[6] = lVar2;
    param_1[7] = lStack_80;
    param_1[8] = local_78;
    param_1[9] = (long)puVar8;
    *(undefined1 *)(param_1 + 10) = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xb] = param_2;
    *(undefined2 *)(param_1 + 0xe) = 0x1a0;
    param_1[0xf] = (long)OVar9.unknown;
    param_1[0x10] = lVar4;
    FUN_100528a48(lVar1,0,0,0xa0);
    _swift_retain(lVar2);
    _swift_retain(lStack_80);
    _swift_retain(lVar10);
    FUN_10055a734(puVar8,0);
    FUN_100528a48(param_2,0,0,0xa0);
    _swift_retain(lVar4);
    FUN_100528584(param_2,0,0,0xa0);
    _swift_release(lVar4);
    _swift_release(lStack_80);
    _swift_release(lVar2);
    FUN_1005561cc(puVar8,0);
    FUN_100528584(lVar1,0,0,0xa0);
    _swift_release(lVar10);
    return;
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1,0x10055b6bc);
  (*pcVar3)();
}


// rea decompile_all
// name: FUN_100094f54
// address: 0x100094f54
// body: available
// range: 0x100094f54-0x10009506b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100095068 to 0x10059b7ac /usr/lib/swift/libswift_Concurrency.dylib::Swift::AsyncStream::Iterator::$next (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100094f54(void)

{
  long *plVar1;
  long lVar2;
  Iterator IVar3;
  undefined8 uVar4;
  long unaff_x22;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  IVar3._depth = unaff_x22 + 0x10;
  if (*(char *)IVar3._depth == '\x02') {
    uVar5 = *(undefined8 *)(unaff_x22 + 200);
    uVar4 = *(undefined8 *)(unaff_x22 + 0xb0);
    (**(code **)(*(long *)(unaff_x22 + 0xc0) + 8))(uVar5,*(undefined8 *)(unaff_x22 + 0xb8));
    _swift_task_dealloc(uVar5);
    _swift_task_dealloc(uVar4);
                    /* WARNING: Could not recover jumptable at 0x000100094fb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(unaff_x22 + 8))();
    return;
  }
  lVar2 = *(long *)(unaff_x22 + 0x98);
  uVar5 = *(undefined8 *)(unaff_x22 + 0x18);
  uVar4 = *(undefined8 *)IVar3._depth;
  uVar7 = *(undefined8 *)(unaff_x22 + 0x28);
  uVar6 = *(undefined8 *)(unaff_x22 + 0x20);
  uVar9 = *(undefined8 *)(unaff_x22 + 0x38);
  uVar8 = *(undefined8 *)(unaff_x22 + 0x30);
  uVar10 = *(undefined8 *)(unaff_x22 + 0x3e);
  *(undefined8 *)(lVar2 + 0x4e) = *(undefined8 *)(unaff_x22 + 0x46);
  *(undefined8 *)(lVar2 + 0x46) = uVar10;
  *(undefined8 *)(lVar2 + 0x40) = uVar9;
  *(undefined8 *)(lVar2 + 0x38) = uVar8;
  *(undefined8 *)(lVar2 + 0x30) = uVar7;
  *(undefined8 *)(lVar2 + 0x28) = uVar6;
  *(undefined8 *)(lVar2 + 0x20) = uVar5;
  *(undefined8 *)(lVar2 + 0x18) = uVar4;
  uVar4 = *(undefined8 *)(lVar2 + 0x10);
  *(undefined8 *)(unaff_x22 + 0x58) = *(undefined8 *)(unaff_x22 + 0x18);
  *(undefined8 *)(unaff_x22 + 0x50) = *(undefined8 *)IVar3._depth;
  *(undefined8 *)(unaff_x22 + 0x68) = *(undefined8 *)(unaff_x22 + 0x28);
  *(undefined8 *)(unaff_x22 + 0x60) = *(undefined8 *)(unaff_x22 + 0x20);
  *(undefined8 *)(unaff_x22 + 0x78) = *(undefined8 *)(unaff_x22 + 0x38);
  *(undefined8 *)(unaff_x22 + 0x70) = *(undefined8 *)(unaff_x22 + 0x30);
  *(undefined8 *)(unaff_x22 + 0x86) = *(undefined8 *)(unaff_x22 + 0x46);
  *(undefined8 *)(unaff_x22 + 0x7e) = *(undefined8 *)(unaff_x22 + 0x3e);
  _swift_retain(uVar4);
  FUN_10049d6a0(unaff_x22 + 0x50,uVar4);
  plVar1 = (long *)(ulong)*(uint *)(PTR__next_100702fc0 + 4);
  _swift_task_alloc();
  *(long **)(unaff_x22 + 0xd0) = plVar1;
  *plVar1 = unaff_x22;
  plVar1[1] = (long)FUN_100094f08;
  Swift::AsyncStream::Iterator::_next(IVar3);
  return;
}


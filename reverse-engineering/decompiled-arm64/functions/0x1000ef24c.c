// rea decompile_all
// name: FUN_1000ef24c
// address: 0x1000ef24c
// body: available
// range: 0x1000ef24c-0x1000ef44f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000ef408 to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */

void FUN_1000ef24c(void)

{
  long lVar1;
  ID IVar2;
  ulong uVar3;
  NSArray *pNVar4;
  uint *puVar5;
  void *pvVar6;
  long unaff_x20;
  long lVar7;
  String SVar8;
  uint local_54;
  long local_50 [4];
  
  if (*(char *)(unaff_x20 + 0x38) == '\x01') {
    *(undefined1 *)(unaff_x20 + 0x38) = 0;
    return;
  }
  if (((*(ID *)(unaff_x20 + 0x18) != 0) &&
      (IVar2 = _objc_msgSend(*(ID *)(unaff_x20 + 0x18),"window"), IVar2 != 0)) &&
     (IVar2 = _objc_msgSend(IVar2,"isVisible"), (IVar2 & 1) != 0)) {
    return;
  }
  uVar3 = 0;
  FUN_1000f1794();
  if ((uVar3 >> 0x20 & 1) != 0) {
    return;
  }
  pNVar4 = (NSArray *)0x18;
  _CGWindowListCopyWindowInfo(0x18,uVar3);
  if (pNVar4 == (NSArray *)0x0) {
    return;
  }
  local_50[0] = 0;
  FUN_1000025c4(&DAT_100762a78);
  (extension_Foundation)::Swift::Array<undefined>::__conditionallyBridgeFromObjectiveC(pNVar4);
  lVar1 = local_50[0];
  if (local_50[0] == 0) {
    return;
  }
  if (*(long *)(local_50[0] + 0x10) == 0) {
    _swift_bridgeObjectRelease(local_50[0]);
    return;
  }
  lVar7 = *(long *)(local_50[0] + 0x20);
  _swift_bridgeObjectRetain(lVar7);
  _swift_bridgeObjectRelease(lVar1);
  SVar8 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  pvVar6 = SVar8.bridgeObject;
  if (*(long *)(lVar7 + 0x10) != 0) {
    _swift_bridgeObjectRetain(lVar7);
    FUN_10000e920(SVar8.str);
    if (((ulong)SVar8.bridgeObject & 1) != 0) {
      FUN_10000e624(*(long *)(lVar7 + 0x38) + (long)SVar8.str * 0x20,local_50);
      _swift_bridgeObjectRelease(pvVar6);
      _swift_bridgeObjectRelease_n(lVar7,2);
      if (local_50[3] != 0) {
        puVar5 = &local_54;
        _swift_dynamicCast(puVar5,local_50,PTR___type_metadata_for_Any_1007028c8 + 8,
                           PTR___type_metadata_for_Swift_Int32_1007025f0,6);
        if (((ulong)puVar5 & 1) == 0) {
          return;
        }
        IVar2 = NSRunningApplication::runningApplicationWithProcessIdentifier_
                          ((ID)&_OBJC_CLASS___NSRunningApplication,
                           "runningApplicationWithProcessIdentifier:",(ulong)local_54);
        if (IVar2 == 0) {
          return;
        }
        NSRunningApplication::activateWithOptions_(IVar2,"activateWithOptions:",0);
        return;
      }
      goto LAB_1000ef42c;
    }
    _swift_bridgeObjectRelease(lVar7);
  }
  local_50[1] = 0;
  local_50[0] = 0;
  local_50[3] = 0;
  local_50[2] = 0;
  _swift_bridgeObjectRelease(pvVar6);
  _swift_bridgeObjectRelease(lVar7);
LAB_1000ef42c:
  FUN_100009a38(local_50,&DAT_100769320);
  return;
}


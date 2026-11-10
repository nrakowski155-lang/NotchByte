// rea decompile_all
// name: FUN_1000ef000
// address: 0x1000ef000
// body: available
// range: 0x1000ef000-0x1000ef24b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000ef000(undefined8 *param_1,long *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  void *pvVar4;
  undefined8 uVar5;
  undefined1 uVar6;
  void *pvVar7;
  String SVar8;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  long local_48;
  
  pvVar7 = (void *)*param_2;
  SVar8 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  pvVar4 = SVar8.bridgeObject;
  if (*(long *)((long)pvVar7 + 0x10) == 0) {
LAB_1000ef114:
    uStack_58 = 0;
    local_60 = 0;
    local_48 = 0;
    uStack_50 = 0;
    _swift_bridgeObjectRelease(pvVar4);
LAB_1000ef124:
    FUN_100009a38(&local_60,&DAT_100769320);
  }
  else {
    _swift_bridgeObjectRetain(pvVar7);
    FUN_10000e920(SVar8.str);
    if (((ulong)SVar8.bridgeObject & 1) == 0) {
      _swift_bridgeObjectRelease(pvVar7);
      goto LAB_1000ef114;
    }
    FUN_10000e624(*(long *)((long)pvVar7 + 0x38) + (long)SVar8.str * 0x20,&local_60);
    _swift_bridgeObjectRelease(pvVar4);
    _swift_bridgeObjectRelease(pvVar7);
    puVar1 = PTR___type_metadata_for_Any_1007028c8;
    if (local_48 == 0) goto LAB_1000ef124;
    puVar3 = &local_68;
    _swift_dynamicCast(puVar3,&local_60,PTR___type_metadata_for_Any_1007028c8 + 8,
                       PTR___type_metadata_for_Swift_Int_100701880,6);
    if ((((ulong)puVar3 & 1) != 0) && (CONCAT44(uStack_64,local_68) == 0)) {
      SVar8 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
      pvVar4 = SVar8.bridgeObject;
      if (*(long *)((long)pvVar7 + 0x10) == 0) {
LAB_1000ef168:
        uStack_58 = 0;
        local_60 = 0;
        local_48 = 0;
        uStack_50 = 0;
      }
      else {
        _swift_bridgeObjectRetain(pvVar7);
        FUN_10000e920(SVar8.str);
        if (((ulong)SVar8.bridgeObject & 1) == 0) {
          _swift_bridgeObjectRelease(pvVar7);
          goto LAB_1000ef168;
        }
        FUN_10000e624(*(long *)((long)pvVar7 + 0x38) + (long)SVar8.str * 0x20,&local_60);
        _swift_bridgeObjectRelease(pvVar4);
        pvVar4 = pvVar7;
      }
      _swift_bridgeObjectRelease(pvVar4);
      if (local_48 == 0) goto LAB_1000ef124;
      puVar3 = &local_68;
      _swift_dynamicCast(puVar3,&local_60,puVar1 + 8,PTR___type_metadata_for_Swift_Int32_1007025f0,6
                        );
      uVar2 = local_68;
      if (((ulong)puVar3 & 1) == 0) goto LAB_1000ef134;
      SVar8 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
      pvVar4 = SVar8.bridgeObject;
      if (*(long *)((long)pvVar7 + 0x10) == 0) {
LAB_1000ef204:
        uStack_58 = 0;
        local_60 = 0;
        local_48 = 0;
        uStack_50 = 0;
      }
      else {
        _swift_bridgeObjectRetain(pvVar7);
        FUN_10000e920(SVar8.str);
        if (((ulong)SVar8.bridgeObject & 1) == 0) {
          _swift_bridgeObjectRelease(pvVar7);
          goto LAB_1000ef204;
        }
        FUN_10000e624(*(long *)((long)pvVar7 + 0x38) + (long)SVar8.str * 0x20,&local_60);
        _swift_bridgeObjectRelease(pvVar4);
        pvVar4 = pvVar7;
      }
      _swift_bridgeObjectRelease(pvVar4);
      if (local_48 == 0) goto LAB_1000ef124;
      puVar3 = &local_68;
      _swift_dynamicCast(puVar3,&local_60,puVar1 + 8,PTR___type_metadata_for_Swift_UInt32_100702788,
                         6);
      if (((ulong)puVar3 & 1) != 0) {
        uVar6 = 0;
        uVar5 = CONCAT44(uVar2,local_68);
        goto LAB_1000ef13c;
      }
    }
  }
LAB_1000ef134:
  uVar5 = 0;
  uVar6 = 1;
LAB_1000ef13c:
  *param_1 = uVar5;
  *(undefined1 *)(param_1 + 1) = uVar6;
  return;
}


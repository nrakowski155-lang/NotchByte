// rea decompile_all
// name: FUN_100020d84
// address: 0x100020d84
// body: available
// range: 0x100020d84-0x100020f77 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100020f28 to 0x10059b7ac /usr/lib/swift/libswift_Concurrency.dylib::Swift::AsyncStream::Iterator::$next (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100020d84(void)

{
  undefined8 uVar1;
  undefined4 uVar2;
  uint7 uVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 *puVar6;
  long *plVar7;
  long unaff_x22;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined8 uVar15;
  
  uVar9 = *(undefined8 *)(unaff_x22 + 0x10);
  lVar8 = *(long *)(unaff_x22 + 0x20);
  if (lVar8 != 0) {
    uVar15 = *(undefined8 *)(unaff_x22 + 0x18);
    uVar2 = *(undefined4 *)(unaff_x22 + 0x28);
    uVar3 = *(uint7 *)(unaff_x22 + 0x28);
    uVar1 = *(undefined8 *)(unaff_x22 + 0x78);
    uVar10 = *(undefined8 *)(unaff_x22 + 0x38);
    puVar4 = &DAT_100612510;
    _swift_getKeyPath(&DAT_100612510);
    lVar5 = 0x40;
    _swift_task_alloc();
    *(undefined8 *)(lVar5 + 0x10) = uVar10;
    *(byte *)(lVar5 + 0x18) = (byte)uVar9 & 1;
    *(byte *)(lVar5 + 0x19) = (byte)((ulong)uVar9 >> 8) & 1;
    *(undefined8 *)(lVar5 + 0x20) = uVar15;
    *(long *)(lVar5 + 0x28) = lVar8;
    *(byte *)(lVar5 + 0x30) = (byte)uVar2 & 1;
    auVar12[7] = 0;
    auVar12._0_7_ = uVar3;
    auVar12[8] = (char)uVar3;
    auVar12[9] = (undefined1)(uVar3 >> 8);
    auVar12[10] = (undefined1)(uVar3 >> 0x10);
    auVar12[0xb] = (undefined1)(uVar3 >> 0x18);
    auVar12[0xc] = (undefined1)(uVar3 >> 0x20);
    auVar12[0xd] = (byte)(uVar3 >> 0x28);
    auVar12[0xe] = (byte)(uVar3 >> 0x30);
    auVar12[0xf] = 0;
    auVar14 = NEON_ushl(auVar12,_DAT_100612410,8);
    auVar13 = NEON_ushl(auVar12,_DAT_100612420,8);
    uVar11 = CONCAT26(auVar14._8_2_,CONCAT24(auVar14._0_2_,CONCAT22(auVar13._8_2_,auVar13._0_2_))) &
             0x1000100010001;
    *(uint *)(lVar5 + 0x31) =
         CONCAT13((char)(uVar11 >> 0x30),
                  CONCAT12((char)(uVar11 >> 0x20),CONCAT11((char)(uVar11 >> 0x10),(char)uVar11)));
    *(byte *)(lVar5 + 0x35) = auVar12[0xd] & 1;
    *(byte *)(lVar5 + 0x36) = auVar12[0xe] & 1;
    *(undefined8 *)(unaff_x22 + 0x30) = uVar10;
    puVar6 = &DAT_100766250;
    FUN_100002a04(&DAT_100766250,FUN_100021080,&TargetProtocolConformanceDescriptor_1006124a0);
    Observation::ObservationRegistrar::_withMutation
              ((undefined8 *)(unaff_x22 + 0x30),puVar4,FUN_1000212fc,lVar5,
               PTR___type_metadata_for____1007028d0 + 8,puVar6);
    _swift_bridgeObjectRelease(lVar8);
    _swift_release(puVar4);
    _swift_task_dealloc(lVar5);
    *(undefined8 *)(unaff_x22 + 0x78) = uVar1;
    plVar7 = (long *)(ulong)*(uint *)(PTR__next_100702fc0 + 4);
    _swift_task_alloc();
    *(long **)(unaff_x22 + 0x80) = plVar7;
    *plVar7 = unaff_x22;
    plVar7[1] = (long)FUN_100020d38;
    Swift::AsyncStream::Iterator::_next((Iterator)(unaff_x22 + 0x10));
    return;
  }
  uVar1 = *(undefined8 *)(unaff_x22 + 0x68);
  uVar9 = *(undefined8 *)(unaff_x22 + 0x50);
  (**(code **)(*(long *)(unaff_x22 + 0x60) + 8))(uVar1,*(undefined8 *)(unaff_x22 + 0x58));
  _swift_task_dealloc(uVar1);
  _swift_task_dealloc(uVar9);
                    /* WARNING: Could not recover jumptable at 0x000100020f74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))();
  return;
}


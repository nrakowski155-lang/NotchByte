// rea decompile_all
// name: FUN_10019353c
// address: 0x10019353c
// body: available
// range: 0x10019353c-0x10019396b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Removing unreachable block (ram,0x00010019394c) */

void FUN_10019353c(void)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  byte bVar6;
  undefined *puVar7;
  bool bVar8;
  _DictionaryStorage *this;
  long capacity;
  undefined8 uVar9;
  undefined8 uVar10;
  long unaff_x20;
  undefined8 uVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  objc_super local_80;
  undefined *local_68;
  
  _swift_getObjectType();
  puVar2 = (undefined8 *)(unaff_x20 + _TtC9NotchNook16BluetoothManager::_currentDeviceIcon);
  *puVar2 = 0;
  puVar2[1] = 0xe000000000000000;
  puVar2 = (undefined8 *)(unaff_x20 + _TtC9NotchNook16BluetoothManager::_currentDeviceBattery);
  *puVar2 = 0;
  *(undefined1 *)(puVar2 + 1) = 1;
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook16BluetoothManager::_currentDevice) = 0;
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook16BluetoothManager::_centralManager) = 0;
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook16BluetoothManager::_authorizationStatus) = 0;
  *(undefined1 *)(unaff_x20 + _TtC9NotchNook16BluetoothManager::_isInitialized) = 0;
  local_68 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_1001b45bc(0,6,0);
  lVar12 = 0;
  do {
    uVar9 = 0xeb0000000078614d;
    bVar6 = (&DAT_10075dca0)[lVar12];
    if (bVar6 < 3) {
      uVar1 = 0xeb0000000078616d;
      uVar3 = 0x2073646f50726941;
      uVar4 = 0x2e73646f70726961;
      if (bVar6 != 1) {
        uVar1 = 0xe700000000000000;
        uVar9 = 0xe700000000000000;
        uVar3 = 0x73646f50726941;
        uVar4 = 0x73646f70726961;
      }
      uVar10 = 0xeb000000006f7250;
      uVar11 = 0x2e73646f70726961;
      uVar13 = 0xeb000000006f7270;
      uVar14 = 0x2073646f50726941;
      if (bVar6 != 0) {
        uVar10 = uVar9;
        uVar11 = uVar4;
        uVar13 = uVar1;
        uVar14 = uVar3;
      }
    }
    else {
      bVar8 = bVar6 != 4;
      uVar9 = 0x6472616f6279656b;
      if (bVar8) {
        uVar9 = 0xd000000000000025;
      }
      uVar1 = 0xed00006c6c69662e;
      if (bVar8) {
        uVar1 = 0x80000001005a5330;
      }
      uVar3 = 0x654b20636967614d;
      if (bVar8) {
        uVar3 = 0x725420636967614d;
      }
      uVar4 = 0xee006472616f6279;
      if (bVar8) {
        uVar4 = 0xee006461706b6361;
      }
      uVar10 = 0xeb00000000657375;
      uVar11 = 0x756f6d636967616d;
      uVar13 = 0xea00000000006573;
      uVar14 = 0x6f4d20636967614d;
      if (bVar6 != 3) {
        uVar10 = uVar4;
        uVar11 = uVar9;
        uVar13 = uVar1;
        uVar14 = uVar3;
      }
    }
    uVar5 = *(ulong *)(local_68 + 0x10);
    capacity = uVar5 + 1;
    if (*(ulong *)(local_68 + 0x18) >> 1 <= uVar5) {
      FUN_1001b45bc(1 < *(ulong *)(local_68 + 0x18),capacity,1);
    }
    puVar7 = local_68;
    lVar12 = lVar12 + 1;
    *(long *)(local_68 + 0x10) = capacity;
    *(undefined8 *)(local_68 + uVar5 * 0x20 + 0x20) = uVar14;
    *(undefined8 *)(local_68 + uVar5 * 0x20 + 0x28) = uVar10;
    *(undefined8 *)(local_68 + uVar5 * 0x20 + 0x30) = uVar11;
    *(undefined8 *)(local_68 + uVar5 * 0x20 + 0x38) = uVar13;
  } while (lVar12 != 6);
  this = (_DictionaryStorage *)&DAT_10076b3c0;
  FUN_1000025c4();
  Swift::_DictionaryStorage::_allocate(this,capacity);
  local_68 = (undefined *)capacity;
  _swift_bridgeObjectRetain(puVar7);
  FUN_100196848();
  _swift_release(puVar7);
  *(undefined **)(unaff_x20 + _TtC9NotchNook16BluetoothManager::appleDeviceIconMap) = local_68;
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook16BluetoothManager::_allConnectedDevices) = 0;
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook16BluetoothManager::_appleDevices) = 0;
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook16BluetoothManager::_appleDevicesActivelyConnected) = 0;
  Observation::ObservationRegistrar::init();
  _objc_msgSendSuper2(&local_80,"init");
  return;
}

